/*
 * XREFs of LdrpFindLoadedDllByHandle
 * Callers:
 *     LdrDisableThreadCalloutsForDll
 *     LdrHotPatchNotify
 *     LdrIsModuleSxsRedirected
 *     LdrpApplyPatchImage
 *     LdrpGetDelayloadExportDll
 *     LdrpHandleProtectedDelayload
 *     LdrpIsCurrentPatchLatest
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrQueryModuleServiceTags
 *     LdrSetImplicitPathOptions
 *     RtlQueryInformationActivationContext
 * Callees:
 *     RtlpAcquireSRWLockSharedContended
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDllByHandle(PVOID a1, __int64 *a2, _DWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // ecx
  char *v10; // r8
  signed __int64 v11; // rax
  unsigned __int64 Root; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax

  v6 = 0LL;
  if ( !a1 )
  {
    goto LABEL_28;
  }
  if ( a1 == LdrpSystemDllBase )
  {
    v6 = LdrpNtDllDataTableEntry;
    if ( a3 )
    {
      *a3 = *(_DWORD *)(*(_QWORD *)(LdrpNtDllDataTableEntry + 152) + 56LL);
    }
    goto LABEL_28;
  }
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
      goto LABEL_27;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( !Root )
  {
    goto LABEL_27;
  }
  do
  {
    if ( (unsigned __int64)a1 >= *(_QWORD *)(Root - 152) )
    {
      if ( (unsigned __int64)a1 <= *(_QWORD *)(Root - 152) )
      {
        break;
      }
      v13 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v13 )
      {
        Root ^= v13;
        continue;
      }
LABEL_19:
      Root = v13;
      continue;
    }
    v13 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v13 )
    {
      goto LABEL_19;
    }
    Root ^= v13;
  }
  while ( Root );
  if ( Root )
  {
    v14 = *(_QWORD *)(Root - 48);
    v6 = Root - 200;
    if ( *(_DWORD *)(v14 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v14 - 56LL) & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 276));
    }
    if ( a3 )
    {
      *a3 = *(_DWORD *)(*(_QWORD *)(v6 + 152) + 56LL);
    }
  }
LABEL_27:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_28:
  result = 3221225781LL;
  *a2 = v6;
  if ( v6 )
  {
    return 0LL;
  }
  return result;
}
