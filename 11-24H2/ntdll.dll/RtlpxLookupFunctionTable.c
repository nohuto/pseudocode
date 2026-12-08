/*
 * XREFs of RtlpxLookupFunctionTable
 * Callers:
 *     EtwpProviderArrivalCallback
 *     LdrpHandleProtectedDelayload
 *     LdrpInitializeProcess
 *     LdrpResolveProcedureAddress
 *     LdrpSnapModule
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckImageBase
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlLookupFunctionEntry
 *     RtlLookupFunctionTable
 *     RtlPcToFileHeader
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlUnwindEx
 * Callees:
 *     NtSetInformationThread
 *     RtlAddressInSectionTable
 *     RtlImageNtHeaderEx
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpImageDirectoryEntryToData32
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadIdEx
 *     ZwQueryVirtualMemory
 */

char *__fastcall RtlpxLookupFunctionTable(PVOID BaseAddress, char **a2)
{
  bool v3; // zf
  char *v5; // rdi
  __int64 v6; // rdx
  char *SchedulerSharedDataSlot; // rcx
  unsigned int i; // r9d
  char *v9; // r8
  signed __int64 v10; // rax
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  char *v14; // r10
  unsigned __int64 v15; // rdx
  signed __int64 v16; // rax
  char *v17; // rdx
  unsigned int k; // ecx
  char *v19; // r14
  signed __int64 v21; // r8
  signed __int64 v22; // rtt
  _QWORD *v23; // rcx
  __int64 j; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  signed __int64 v27; // r8
  signed __int64 v28; // rdx
  signed __int64 v29; // rtt
  _RTL_SRWLOCK *v30; // r15
  _QWORD *v31; // r9
  __int64 v32; // r8
  __int64 v33; // rax
  signed __int64 v34; // rax
  char *v35; // rdx
  char v36; // si
  char *v37; // rbp
  NTSTATUS v38; // eax
  PIMAGE_NT_HEADERS v39; // rcx
  int v40; // edx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rdx
  __int64 v43; // r14
  void *v44; // rcx
  signed __int64 v45; // rax
  int v46; // eax
  int v47; // eax
  _QWORD *v48; // rax
  __int128 MemoryInformation; // [rsp+30h] [rbp-48h] BYREF
  __int64 v50; // [rsp+40h] [rbp-38h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+88h] [rbp+10h] BYREF
  char *v52; // [rsp+90h] [rbp+18h] BYREF

  v3 = LdrInitState == 3;
  v5 = 0LL;
  a2[1] = 0LL;
  *((_DWORD *)a2 + 4) = 0;
  if ( !v3 )
  {
LABEL_54:
    v50 = 0LL;
    MemoryInformation = 0LL;
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           BaseAddress,
           MemoryImageInformation,
           &MemoryInformation,
           0x18uLL,
           0LL) < 0
      || (v35 = (char *)MemoryInformation) == 0LL
      || (v50 & 2) != 0
      || (v50 & 1) != 0
      || (unsigned __int64)BaseAddress < (unsigned __int64)MemoryInformation )
    {
      a2[1] = 0LL;
    }
    else
    {
      *((_DWORD *)a2 + 4) = DWORD2(MemoryInformation);
      a2[1] = v35;
      if ( v35 )
      {
        OutHeaders = 0LL;
        v36 = 1;
        v52 = 0LL;
        v37 = v35;
        v5 = 0LL;
        if ( ((unsigned __int8)v35 & 3) != 0 )
        {
          v37 = (char *)((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFFCuLL);
          v36 = ((unsigned __int8)v35 & 1) == 0;
        }
        v38 = RtlImageNtHeaderEx(1u, v37, 0LL, &OutHeaders);
        v39 = OutHeaders;
        v40 = v38;
        if ( OutHeaders )
        {
          Magic = OutHeaders->OptionalHeader.Magic;
          if ( Magic == 267 )
          {
            v46 = RtlpImageDirectoryEntryToData32((__int64)v37, v36, 3u, (_DWORD *)a2 + 5, OutHeaders, &v52);
            v5 = v52;
            v40 = v46;
          }
          else if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 3 )
          {
            VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[3].VirtualAddress;
            if ( (_DWORD)VirtualAddress )
            {
              *((_DWORD *)a2 + 5) = OutHeaders->OptionalHeader.DataDirectory[3].Size;
              if ( v36 || (unsigned int)VirtualAddress < v39->OptionalHeader.SizeOfHeaders )
              {
                v5 = &v37[VirtualAddress];
                v40 = 0;
              }
              else
              {
                v5 = (char *)RtlAddressInSectionTable(v39, v37, VirtualAddress);
                v47 = 0;
                if ( !v5 )
                {
                  v47 = -1073741811;
                }
                v40 = v47;
              }
            }
            else
            {
              v40 = -1073741822;
            }
          }
          else
          {
            v40 = -1073741811;
          }
        }
        if ( v40 < 0 )
        {
          v5 = 0LL;
        }
        if ( !v5 )
        {
          *((_DWORD *)a2 + 5) = 0;
        }
        *a2 = v5;
      }
    }
    return v5;
  }
  v6 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v9 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v9 )
      {
        v6 = (__int64)&SchedulerSharedDataSlot[8 * i];
        if ( v9 )
        {
          *(_QWORD *)v9 = &LdrpInvertedFunctionTableSRWLock;
        }
        break;
      }
    }
  }
  v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 17LL, 0LL);
  if ( v10 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, v6, v10);
  }
  if ( LdrpInvertedFunctionTables[0] != 1 )
  {
    v11 = 1;
    v12 = LdrpInvertedFunctionTables[0] - 1;
    while ( v12 >= v11 )
    {
      v13 = (v11 + v12) >> 1;
      v14 = (char *)&xmmword_1801EC440 + 24 * v13;
      v15 = *((_QWORD *)v14 + 1);
      if ( (unsigned __int64)BaseAddress < v15 )
      {
        if ( !v13 )
        {
          break;
        }
        v12 = v13 - 1;
      }
      else
      {
        if ( (unsigned __int64)BaseAddress < v15 + *((unsigned int *)v14 + 4) )
        {
          *(_OWORD *)a2 = *(_OWORD *)v14;
          a2[2] = (char *)*((_QWORD *)v14 + 2);
          v5 = *a2;
          break;
        }
        v11 = v13 + 1;
      }
    }
  }
  v16 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 0LL, 17LL);
  if ( v16 != 17 )
  {
    if ( (v16 & 1) == 0 )
    {
      RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
    }
    while ( (v16 & 2) == 0 )
    {
      v21 = 0LL;
      if ( (v16 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
      {
        v21 = v16 - 16;
      }
      v22 = v16;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, v21, v16);
      if ( v22 == v16 )
      {
        goto LABEL_20;
      }
    }
    if ( (v16 & 8) != 0 )
    {
      v23 = (_QWORD *)(v16 & 0xFFFFFFFFFFFFFFF0uLL);
      for ( j = *(_QWORD *)((v16 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !j; j = v23[1] )
      {
        v23 = (_QWORD *)*v23;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(j + 32), 0xFFFFFFFF) > 1 )
      {
        goto LABEL_20;
      }
      v25 = -9LL;
    }
    else
    {
      v25 = -1LL;
    }
    do
    {
      v26 = v25 + 4;
      v27 = v16 & 6;
      if ( v27 != 2 )
      {
        v26 = v25;
      }
      v28 = v16 + v26;
      v29 = v16;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, v28, v16);
    }
    while ( v29 != v16 );
    if ( v27 == 2 )
    {
      v30 = &LdrpInvertedFunctionTableSRWLock;
      while ( 1 )
      {
        while ( (v28 & 1) != 0 )
        {
          v45 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock,
                  v28 - 4,
                  v28);
          v3 = v28 == v45;
          v28 = v45;
          if ( v3 )
          {
            goto LABEL_20;
          }
        }
        v31 = (_QWORD *)(v28 & 0xFFFFFFFFFFFFFFF0uLL);
        v32 = *(_QWORD *)((v28 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v32 )
        {
          do
          {
            v48 = v31;
            v31 = (_QWORD *)*v31;
            v31[2] = v48;
            v32 = v31[1];
          }
          while ( !v32 );
          if ( v31 != (_QWORD *)(v28 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v28 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v32;
          }
        }
        if ( (*(_DWORD *)(v32 + 36) & 1) != 0 )
        {
          v33 = *(_QWORD *)(v32 + 16);
          if ( v33 )
          {
            break;
          }
        }
        v30 = 0LL;
        v34 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 0LL, v28);
        v3 = v28 == v34;
        v28 = v34;
        if ( v3 )
        {
          goto LABEL_75;
        }
      }
      *(_QWORD *)((v28 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v33;
      *(_QWORD *)(v32 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_75:
        v43 = *(_QWORD *)(v32 + 16);
        v44 = *(void **)(v32 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v32 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v32 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v44, v30);
        }
        v32 = v43;
      }
      while ( v43 );
    }
  }
LABEL_20:
  v17 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v17 )
  {
    for ( k = 0; k < 8; ++k )
    {
      v19 = &v17[8 * k];
      if ( (*(_QWORD *)v19 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpInvertedFunctionTableSRWLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        if ( v19 )
        {
          *v19 |= 2u;
          if ( v19[7] < 0 )
          {
            MemoryInformation = (unsigned __int64)((v19 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3);
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &MemoryInformation, 0x10u);
          }
          *(_QWORD *)v19 = 0LL;
        }
        break;
      }
    }
  }
  if ( !v5 && byte_1801EC43C )
  {
    goto LABEL_54;
  }
  return v5;
}
