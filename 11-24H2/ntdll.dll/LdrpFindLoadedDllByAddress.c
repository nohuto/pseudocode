/*
 * XREFs of LdrpFindLoadedDllByAddress
 * Callers:
 *     AVrfCallAPILookupCallback
 *     LdrFindEntryForAddress
 *     LdrpCgLogFailure
 * Callees:
 *     RtlpAcquireSRWLockSharedContended
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDllByAddress(unsigned __int64 a1, unsigned __int64 *a2, _DWORD *a3)
{
  unsigned int v3; // esi
  __int64 v7; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // ecx
  char *v10; // r8
  signed __int64 v11; // rax
  unsigned __int64 Root; // rbx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdx

  v3 = 0;
  v7 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v10 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v10 )
      {
        v7 = (__int64)&SchedulerSharedDataSlot[8 * i];
        if ( v10 )
        {
          *(_QWORD *)v10 = &LdrpModuleDatatableLock;
        }
        break;
      }
    }
  }
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, 17LL, 0LL);
  if ( v11 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&LdrpModuleDatatableLock, v7, v11);
  }
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( !LdrpModuleBaseAddressIndex.Root )
    {
      Root = 0LL;
      goto LABEL_25;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( !Root )
  {
    goto LABEL_25;
  }
  do
  {
    v13 = *(_QWORD *)(Root - 152);
    if ( a1 >= v13 )
    {
      if ( a1 < v13 + *(unsigned int *)(Root - 136) )
      {
        break;
      }
      v14 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v14 )
      {
        Root ^= v14;
        continue;
      }
LABEL_17:
      Root = v14;
      continue;
    }
    v14 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v14 )
    {
      goto LABEL_17;
    }
    Root ^= v14;
  }
  while ( Root );
  if ( Root )
  {
    v15 = *(_QWORD *)(Root - 48);
    v16 = Root - 200;
    if ( *(_DWORD *)(v15 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v15 - 56LL) & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 276));
    }
    *a2 = v16;
    if ( a3 )
    {
      *a3 = *(_DWORD *)(*(_QWORD *)(v16 + 152) + 56LL);
    }
  }
LABEL_25:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
  if ( !Root )
  {
    return (unsigned int)-1073741515;
  }
  return v3;
}
