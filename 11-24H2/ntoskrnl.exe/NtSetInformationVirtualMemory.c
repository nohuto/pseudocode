/*
 * XREFs of NtSetInformationVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MiAllocatePool
 *     MiCfgMarkValidEntries
 *     MiGetEffectivePagePriorityThread
 *     MiGetLargestPageIndex
 *     MiPrefetchVirtualMemory
 *     MiProcessRemoveFromWorkingSet
 *     MiProcessVaContiguityInformation
 *     MiProcessVaRangesInfoClass
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     PsGetIoPriorityThread
 *     SeSinglePrivilegeCheck
 *     VmPrefetchVirtualAddresses
 */

NTSTATUS NtSetInformationVirtualMemory(
        HANDLE ProcessHandle,
        VIRTUAL_MEMORY_INFORMATION_CLASS VmInformationClass,
        SIZE_T NumberOfEntries,
        PMEMORY_RANGE_ENTRY VirtualAddresses,
        PVOID VmInformation,
        ULONG VmInformationLength)
{
  char v6; // r11
  char v8; // r15
  int v9; // ebx
  NTSTATUS valid; // edi
  ULONG v11; // ecx
  struct _KTHREAD *CurrentThread; // r10
  _DWORD *p_LockNV; // r9
  char v14; // r10
  unsigned int v15; // eax
  __int64 v16; // r13
  __int64 v17; // r13
  NTSTATUS result; // eax
  unsigned int v19; // r13d
  unsigned __int64 *Pool; // r15
  unsigned __int64 v21; // r10
  unsigned __int64 *i; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // r9d
  unsigned __int64 v26; // r11
  NTSTATUS v27; // eax
  _BYTE *v28; // r14
  HANDLE v29; // r13
  __int32 v30; // r14d
  unsigned int v31; // r9d
  int v32; // r8d
  __int32 v33; // r14d
  __int32 v34; // r14d
  __int32 v35; // r14d
  int v36; // r14d
  int v37; // r14d
  unsigned int LargestPageIndex; // eax
  unsigned int v39; // edi
  __int64 *v40; // rax
  KPROCESSOR_MODE PreviousMode; // [rsp+50h] [rbp-318h]
  _BYTE *P; // [rsp+58h] [rbp-310h]
  unsigned int v43; // [rsp+60h] [rbp-308h]
  char v45; // [rsp+78h] [rbp-2F0h]
  unsigned int v46; // [rsp+7Ch] [rbp-2ECh]
  PVOID Object; // [rsp+80h] [rbp-2E8h] BYREF
  PVOID v48; // [rsp+88h] [rbp-2E0h]
  int v49; // [rsp+90h] [rbp-2D8h] BYREF
  SIZE_T v50; // [rsp+98h] [rbp-2D0h]
  volatile void *Address[2]; // [rsp+A0h] [rbp-2C8h]
  ULONG_PTR v52[2]; // [rsp+B0h] [rbp-2B8h]
  __int64 v53; // [rsp+C0h] [rbp-2A8h]
  PVOID v54; // [rsp+C8h] [rbp-2A0h] BYREF
  struct _KTHREAD *v55; // [rsp+D0h] [rbp-298h]
  HANDLE v56; // [rsp+D8h] [rbp-290h]
  void *Src; // [rsp+E0h] [rbp-288h]
  _OWORD v58[3]; // [rsp+F8h] [rbp-270h] BYREF
  _BYTE v59[256]; // [rsp+130h] [rbp-238h] BYREF
  _BYTE v60[256]; // [rsp+230h] [rbp-138h] BYREF

  v6 = (char)VirtualAddresses;
  Src = VirtualAddresses;
  v50 = NumberOfEntries;
  v56 = ProcessHandle;
  Object = 0LL;
  memset(v58, 0, sizeof(v58));
  v49 = 0;
  v54 = 0LL;
  v8 = 0;
  v45 = 0;
  v9 = 0;
  P = v59;
  valid = 0;
  v43 = 0;
  if ( (unsigned int)VmInformationClass >= 2 )
  {
    if ( VmInformationClass == 2 )
    {
      v11 = VmInformationLength;
      if ( VmInformationLength == 40 )
      {
        goto LABEL_10;
      }
      return STATUS_INVALID_PARAMETER_6;
    }
    if ( VmInformationClass != 3
      && VmInformationClass != 4
      && VmInformationClass != 5
      && (unsigned int)(VmInformationClass - 6) > 1 )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
  }
  if ( !VmInformation )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v11 = VmInformationLength;
  if ( VmInformationLength != 4 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( VmInformationClass == 4 )
  {
    if ( !dword_140E3762C )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( NumberOfEntries != 1 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
LABEL_10:
  if ( NumberOfEntries - 1 > 0xFFFFFFFFFFFFFFELL )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  CurrentThread = KeGetCurrentThread();
  v55 = CurrentThread;
  p_LockNV = &CurrentThread->ApcState.Process->Header.LockNV;
  v48 = p_LockNV;
  if ( VmInformationClass == 2 && (p_LockNV[468] & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x40000) == 0 )
    {
      v8 = 1;
    }
    v45 = v8;
  }
  *(_OWORD *)Address = 0LL;
  *(_OWORD *)v52 = 0LL;
  v53 = 0LL;
  v14 = CurrentThread->PreviousMode;
  PreviousMode = v14;
  if ( v14 )
  {
    if ( 16 * NumberOfEntries && (v6 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( VmInformationClass == 2 )
    {
      if ( v11 && ((unsigned __int8)VmInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_OWORD *)Address = *(_OWORD *)VmInformation;
      *(_OWORD *)v52 = *((_OWORD *)VmInformation + 1);
      v53 = *((_QWORD *)VmInformation + 4);
      v15 = _mm_cvtsi128_si32(*(__m128i *)Address);
      v46 = v15;
      if ( !v15 )
      {
        return STATUS_INVALID_PARAMETER_5;
      }
      v16 = v15;
      if ( HIDWORD(Address[0]) )
      {
        return STATUS_INVALID_PARAMETER_5;
      }
      ProbeForWrite(Address[1], 4uLL, 4u);
      v17 = 16 * v16;
      if ( v17 )
      {
        if ( (v52[0] & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v52[0] + v17 > 0x7FFFFFFF0000LL || v52[0] + v17 < v52[0] )
        {
          v46 = (unsigned int)Address[0];
        }
      }
      p_LockNV = v48;
      v14 = PreviousMode;
    }
    else
    {
      if ( ((unsigned __int8)VmInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v43 = *(_DWORD *)VmInformation;
      v46 = (unsigned int)Address[0];
    }
    v19 = v46;
    goto LABEL_35;
  }
  if ( VmInformationClass != 2 )
  {
    v43 = *(_DWORD *)VmInformation;
    v19 = (unsigned int)Address[0];
    goto LABEL_35;
  }
  *(_OWORD *)Address = *(_OWORD *)VmInformation;
  *(_OWORD *)v52 = *((_OWORD *)VmInformation + 1);
  v53 = *((_QWORD *)VmInformation + 4);
  v19 = _mm_cvtsi128_si32(*(__m128i *)Address);
  if ( !v19 || HIDWORD(Address[0]) )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
LABEL_35:
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    Object = p_LockNV;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               8,
               (__int64)PsProcessType,
               v14,
               'fPmM',
               &Object,
               0LL,
               0LL);
    valid = result;
    if ( result < 0 )
    {
      return result;
    }
  }
  Pool = (unsigned __int64 *)v60;
  v48 = v60;
  if ( v50 > 0x10 )
  {
    Pool = (unsigned __int64 *)MiAllocatePool(0x40uLL, 16 * v50, 1917676877);
    v48 = Pool;
    if ( !Pool )
    {
      Pool = (unsigned __int64 *)v60;
LABEL_110:
      v28 = v59;
      valid = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_56;
    }
  }
  if ( VmInformationClass == 2 )
  {
    if ( v19 > 0x10 )
    {
      P = MiAllocatePool(0x40uLL, 16LL * v19, 1917676877);
      if ( !P )
      {
        goto LABEL_110;
      }
    }
    if ( v52[1] )
    {
      valid = ObpReferenceObjectByHandleWithTag(
                v52[1],
                1,
                (__int64)MmSectionObjectType,
                PreviousMode,
                'fPmM',
                &v54,
                0LL,
                0LL);
      if ( valid < 0 )
      {
        goto LABEL_55;
      }
    }
  }
  memmove(Pool, Src, 16 * v50);
  if ( VmInformationClass == 2 )
  {
    memmove(P, (const void *)v52[0], 16LL * v19);
  }
  if ( v55->ApcState.Process != Object )
  {
    if ( (unsigned int)(VmInformationClass - 3) <= 1 )
    {
      valid = STATUS_INVALID_PARAMETER_1;
LABEL_55:
      v28 = P;
      goto LABEL_56;
    }
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v58);
    v9 = 1;
  }
  v21 = 0LL;
  for ( i = Pool; i < &Pool[2 * v50]; i += 2 )
  {
    v23 = i[1];
    if ( !v23
      || v23 + *i - 1 < *i
      || v23 + *i - 1 > 0x7FFFFFFEFFFFLL
      || v21 + ((v23 + (*(_DWORD *)i & 0xFFF) + 4095LL) >> 12) < v21 )
    {
      valid = STATUS_INVALID_PARAMETER_4;
      goto LABEL_55;
    }
    v21 += (v23 + (*(_DWORD *)i & 0xFFF) + 4095LL) >> 12;
  }
  if ( VmInformationClass == VmPrefetchInformation )
  {
    if ( (v43 & 0xFFFFFFFE) == 0 )
    {
      MiGetEffectivePagePriorityThread((__int64)v55);
      if ( (int)PsGetIoPriorityThread(v24) <= 1 )
      {
        v25 |= 0x400u;
      }
      v27 = MiPrefetchVirtualMemory(v26, (__int64)Pool, (_DWORD *)Object + 256, v25);
      goto LABEL_54;
    }
    goto LABEL_79;
  }
  v30 = VmInformationClass - 1;
  if ( !v30 )
  {
    if ( v43 > 5 )
    {
LABEL_79:
      valid = STATUS_INVALID_PARAMETER_5;
      goto LABEL_55;
    }
    v31 = v43;
    v32 = 1;
    goto LABEL_81;
  }
  v33 = v30 - 1;
  if ( v33 )
  {
    v34 = v33 - 1;
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            if ( v37 != 1 )
            {
              goto LABEL_55;
            }
            if ( (v43 & 0xFFFFFFFE) != 0 )
            {
              goto LABEL_79;
            }
            v27 = MiProcessRemoveFromWorkingSet(v50, (__int64)Pool, v43);
          }
          else
          {
            if ( v43 )
            {
              valid = STATUS_INVALID_PARAMETER;
              goto LABEL_55;
            }
            v27 = VmPrefetchVirtualAddresses(Pool, v50, 1);
          }
LABEL_54:
          valid = v27;
          goto LABEL_55;
        }
        LargestPageIndex = MiGetLargestPageIndex();
        v39 = LargestPageIndex;
        if ( LargestPageIndex < 3 )
        {
          v40 = &MiPageSizes[LargestPageIndex];
          do
          {
            if ( *v40 == v43 )
            {
              break;
            }
            ++v39;
            ++v40;
          }
          while ( v39 < 3 );
        }
        if ( v39 - 1 <= 1 )
        {
          if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
          {
            valid = STATUS_PRIVILEGE_NOT_HELD;
            goto LABEL_55;
          }
          v27 = MiProcessVaContiguityInformation(Pool, v50, v39);
          goto LABEL_54;
        }
      }
    }
    else
    {
      if ( v43 )
      {
        goto LABEL_79;
      }
      if ( (*((_DWORD *)Object + 125) & 0x10) != 0 )
      {
        v31 = 0;
        v32 = 3;
LABEL_81:
        v27 = MiProcessVaRangesInfoClass(v50, (__int128 *)Pool, v32, v31);
        goto LABEL_54;
      }
    }
    valid = STATUS_NOT_SUPPORTED;
    goto LABEL_55;
  }
  v28 = P;
  if ( v50 == 1 )
  {
    valid = MiCfgMarkValidEntries((__int64)Object, *Pool, Pool[1], (__int64)P, v19, &v49, v45, (__int64)v54, v53);
    if ( v9 )
    {
      KiUnstackDetachProcess((__int64)v58, 0);
      LOBYTE(v9) = 0;
    }
    *(_DWORD *)Address[1] = v49;
    v29 = ProcessHandle;
    goto LABEL_57;
  }
  valid = STATUS_INVALID_PARAMETER_4;
LABEL_56:
  v29 = ProcessHandle;
LABEL_57:
  if ( (v9 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v58, 0);
  }
  if ( v54 )
  {
    ObfDereferenceObjectWithTag(v54, 'fPmM');
  }
  if ( v29 != (HANDLE)-1LL )
  {
    ObfDereferenceObjectWithTag(Object, 'fPmM');
  }
  if ( Pool != (unsigned __int64 *)v60 )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  if ( v28 != v59 )
  {
    ExFreePoolWithTag(v28, 0);
  }
  return valid;
}
