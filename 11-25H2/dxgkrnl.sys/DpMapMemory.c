/*
 * XREFs of DpMapMemory
 * Callers:
 *     <none>
 * Callees:
 *     DpiVerifyResources
 */

__int64 __fastcall DpMapMemory(
        __int64 a1,
        PHYSICAL_ADDRESS a2,
        unsigned int a3,
        char a4,
        PLARGE_INTEGER Timeout,
        int a6,
        PVOID *BaseAddress)
{
  ULONG_PTR CommitSize; // r12
  PVOID *v10; // r15
  __int64 v11; // r13
  __int64 v12; // rdi
  PHYSICAL_ADDRESS v13; // rbx
  char v14; // r14
  NTSTATUS v15; // eax
  int v16; // eax
  char *v17; // rcx
  int v18; // ebx
  ULONG v19; // r8d
  PHYSICAL_ADDRESS *Pool2; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rdx
  PVOID v26; // rcx
  int v28; // [rsp+58h] [rbp-51h]
  HANDLE SectionHandle; // [rsp+60h] [rbp-49h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+68h] [rbp-41h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v34; // [rsp+F8h] [rbp+4Fh]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+100h] [rbp+57h] BYREF
  char v36; // [rsp+110h] [rbp+67h]

  v36 = a4;
  PhysicalAddress = a2;
  CommitSize = a3;
  if ( !a1 || (v10 = BaseAddress) == 0LL || !a3 )
  {
    LODWORD(v12) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1820;
    return (unsigned int)v12;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( !v11 || *(_DWORD *)(v11 + 16) != 1953656900 || (unsigned int)(*(_DWORD *)(v11 + 20) - 2) > 1 )
  {
    LODWORD(v12) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1833;
    return (unsigned int)v12;
  }
  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1843;
  }
  *v10 = 0LL;
  LODWORD(v12) = DpiVerifyResources(
                   a1,
                   (__int64 *)&PhysicalAddress,
                   (unsigned int)CommitSize,
                   a4,
                   (char)Timeout,
                   &a6,
                   v10);
  if ( (int)v12 >= 0 && !*v10 )
  {
    v28 = a6;
    if ( v36 == 1 )
    {
      v13 = PhysicalAddress;
      v14 = 0;
      *v10 = (PVOID)PhysicalAddress.QuadPart;
LABEL_40:
      Pool2 = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'trpD');
      v23 = (__int64)Pool2;
      if ( Pool2 )
      {
        Pool2[2].LowPart = 1953656900;
        Pool2[2].HighPart = 8;
        Pool2[3].LowPart = 1;
        Pool2[4] = v13;
        Pool2[5].LowPart = CommitSize;
        BYTE4(Pool2[5].QuadPart) = v36;
        BYTE5(Pool2[5].QuadPart) = (_BYTE)Timeout;
        Pool2[6].QuadPart = PsGetCurrentProcess(v22, v21);
        *(_DWORD *)(v23 + 56) = v28;
        *(_QWORD *)(v23 + 64) = *v10;
        *(_BYTE *)(v23 + 72) = v14;
        KeWaitForSingleObject((PVOID)(v11 + 2544), Executive, 0, 0, 0LL);
        v24 = (__int64 *)(v11 + 2528);
        v25 = *(_QWORD *)(v11 + 2528);
        if ( *(_QWORD *)(v25 + 8) != v11 + 2528 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v25 + 8) = v23;
        *(_QWORD *)v23 = v25;
        *(_QWORD *)(v23 + 8) = v24;
        *v24 = v23;
        KeReleaseMutex((PRKMUTEX)(v11 + 2544), 0);
        WdLogSingleEntry1(4LL, v23);
        WdLogGlobalForLineNumber = 2116;
      }
      else
      {
        LODWORD(v12) = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 2084;
        if ( v14 == 1 )
        {
          *(_DWORD *)(v11 + 2600) -= ((unsigned int)CommitSize + (unsigned __int64)(*(_DWORD *)v10 & 0xFFF) + 4095) >> 12;
          v26 = *v10;
          if ( (_BYTE)Timeout == 1 )
          {
            ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v26);
          }
          else
          {
            MmUnmapIoSpace(v26, (unsigned int)CommitSize);
          }
        }
      }
      return (unsigned int)v12;
    }
    v34 = 0;
    if ( (_BYTE)Timeout == 1 )
    {
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      SectionHandle = 0LL;
      DestinationString = 0LL;
      ViewSize = CommitSize;
      RtlInitUnicodeString(&DestinationString, L"\\Device\\PhysicalMemory");
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v15 = ZwOpenSection(&SectionHandle, 0xF001Fu, &ObjectAttributes);
      LODWORD(v12) = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 1926;
        return (unsigned int)v12;
      }
      v13 = PhysicalAddress;
      SectionOffset = PhysicalAddress;
      if ( byte_14016CE90 == 1 || !v28 )
      {
        v16 = 512;
      }
      else
      {
        if ( v28 != 2 )
        {
          v16 = 0;
          goto LABEL_23;
        }
        v16 = 1024;
      }
      v34 = v16;
LABEL_23:
      v12 = ZwMapViewOfSection(
              SectionHandle,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              v10,
              0LL,
              CommitSize,
              &SectionOffset,
              &ViewSize,
              ViewUnmap,
              0,
              v16 | 4);
      ZwClose(SectionHandle);
      if ( (int)v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 1971;
        return (unsigned int)v12;
      }
      if ( v13.LowPart < SectionOffset.LowPart )
      {
        LODWORD(v12) = -1073741823;
        WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741823LL);
        WdLogGlobalForLineNumber = 1990;
        return (unsigned int)v12;
      }
      LODWORD(CommitSize) = SectionOffset.LowPart + ViewSize - v13.LowPart;
      v17 = (char *)*v10 + v13.QuadPart - SectionOffset.QuadPart;
      goto LABEL_37;
    }
    v18 = 4;
    v34 = 4;
    if ( !a6 || byte_14016CE90 )
    {
      v18 = 516;
    }
    else
    {
      if ( a6 == 1 )
      {
LABEL_36:
        v19 = v18;
        v13 = PhysicalAddress;
        v17 = (char *)MmMapIoSpaceEx(PhysicalAddress, CommitSize, v19);
LABEL_37:
        *v10 = v17;
        if ( !v17 )
        {
          LODWORD(v12) = -1073741811;
          WdLogSingleEntry2(2LL, (unsigned int)CommitSize, v34);
          WdLogGlobalForLineNumber = 2051;
          return (unsigned int)v12;
        }
        v14 = 1;
        *(_DWORD *)(v11 + 2600) += ((unsigned int)CommitSize + (unsigned __int64)(*(_DWORD *)v10 & 0xFFF) + 4095) >> 12;
        goto LABEL_40;
      }
      if ( a6 != 2 )
      {
        WdLogSingleEntry2(2LL, a6, v11);
        WdLogGlobalForLineNumber = 2036;
        goto LABEL_36;
      }
      v18 = 1028;
    }
    v34 = v18;
    goto LABEL_36;
  }
  return (unsigned int)v12;
}
