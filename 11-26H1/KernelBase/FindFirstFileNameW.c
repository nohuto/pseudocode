/*
 * XREFs of FindFirstFileNameW @ 0x1800E1320
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 *     FindParent @ 0x1800E1938 (FindParent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

HANDLE __stdcall FindFirstFileNameW(LPCWSTR lpFileName, DWORD dwFlags, LPDWORD StringLength, PWSTR LinkName)
{
  signed int *v4; // rsi
  signed int v5; // r14d
  _RTL_CRITICAL_SECTION *v6; // rbx
  char v7; // r12
  signed int Parent; // edi
  _RTL_CRITICAL_SECTION_DEBUG *v9; // rdi
  _RTL_CRITICAL_SECTION *Heap; // rax
  signed int *v11; // rax
  NTSTATUS v12; // eax
  unsigned int *v13; // r15
  size_t v14; // r14
  int v15; // ecx
  DWORD v16; // eax
  DWORD v17; // ecx
  __int64 v18; // rcx
  ULONG_PTR Information; // rax
  ULONG v21; // ecx
  signed int *v22; // [rsp+68h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-A8h] BYREF
  DWORD v24; // [rsp+78h] [rbp-A0h]
  _RTL_CRITICAL_SECTION *v25; // [rsp+80h] [rbp-98h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-90h] BYREF
  _UNICODE_STRING v27; // [rsp+98h] [rbp-80h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+A8h] [rbp-70h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-68h] BYREF
  DWORD v30; // [rsp+128h] [rbp+10h]

  IoStatusBlock = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  FileHandle = (HANDLE)-1LL;
  memset(&ObjectAttributes, 0, 44);
  v27 = 0LL;
  if ( dwFlags )
  {
    v21 = 87;
LABEL_44:
    RtlSetLastWin32Error(v21);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v27, 0LL, 0LL) )
  {
    v21 = 3;
    goto LABEL_44;
  }
  v5 = 96;
  v6 = 0LL;
  v25 = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v27;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = 1;
  Parent = NtCreateFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             7u,
             1u,
             0x200020u,
             0LL,
             0);
  if ( !Parent )
  {
    v9 = (_RTL_CRITICAL_SECTION_DEBUG *)FileHandle;
    v28 = 0LL;
    Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, 0x50uLL);
    v6 = Heap;
    v28 = Heap;
    if ( Heap )
    {
      Heap->DebugInfo = v9;
      *(_QWORD *)&Heap->LockCount = 0LL;
      Heap->OwningThread = 0LL;
      Heap->LockSemaphore = 0LL;
      Heap->SpinCount = 0LL;
      if ( RtlInitializeCriticalSection(Heap + 1) < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v6 = 0LL;
        v28 = 0LL;
      }
    }
    v25 = v6;
    if ( v6 )
    {
      FileHandle = 0LL;
      while ( 1 )
      {
        if ( v4 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        v11 = (signed int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        v4 = v11;
        v22 = v11;
        if ( !v11 )
          break;
        v12 = NtQueryInformationFile(v6->DebugInfo, &IoStatusBlock, v11, v5, FileHardLinkInformation);
        Parent = v12;
        if ( v12 != -2147483643 )
        {
          if ( !v12 )
          {
            if ( IoStatusBlock.Information )
            {
              *(_QWORD *)&v6->LockCount = v4;
              v13 = (unsigned int *)v4;
              LODWORD(v6->LockSemaphore) = IoStatusBlock.Information;
              HIDWORD(v6->LockSemaphore) = IoStatusBlock.Information;
              v22 = 0LL;
              Parent = FindParent(v6->DebugInfo, *((_QWORD *)v4 + 2), &v22);
              v4 = v22;
              if ( Parent >= 0 )
              {
                v14 = (unsigned int)*v22;
                v15 = 2;
                if ( (_DWORD)v14 == 2 )
                  v15 = 1;
                else
                  v7 = 0;
                v16 = v15 + v13[6] + ((unsigned int)*v22 >> 1);
                v30 = v16;
                v17 = *StringLength;
                v24 = v17;
                Parent = v17 < v16 ? 0x80000005 : 0;
                *StringLength = v16;
                if ( v16 <= v17 )
                {
                  memcpy_0(LinkName, v4 + 1, v14);
                  if ( !v7 )
                  {
                    *(PWSTR)((char *)LinkName + v14) = 92;
                    LODWORD(v14) = v14 + 2;
                  }
                  memcpy_0((char *)LinkName + (unsigned int)v14, v13 + 7, 2LL * v13[6]);
                  *(WCHAR *)((char *)&LinkName[v13[6]] + (unsigned int)v14) = 0;
                  v16 = v30;
                  v17 = v24;
                }
                if ( v16 <= v17 )
                {
                  v18 = *(_QWORD *)&v6->LockCount;
                  if ( v13[2] )
                  {
                    Information = v13[2];
                    v18 += 8LL;
                  }
                  else
                  {
                    Information = IoStatusBlock.Information;
                  }
                  v6->OwningThread = (HANDLE)(Information + v18);
                }
              }
            }
            else
            {
              Parent = -1073741807;
            }
          }
          goto LABEL_32;
        }
        v5 = *v4;
      }
    }
    Parent = -1073741670;
  }
LABEL_32:
  if ( v27.Length )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27.Buffer);
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  if ( Parent )
  {
    BaseSetLastNTError(Parent);
    if ( FileHandle != (HANDLE)-1LL )
      NtClose(FileHandle);
    if ( v6 )
      FindClose(v6);
    return (HANDLE)-1LL;
  }
  return v6;
}
