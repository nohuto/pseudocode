/*
 * XREFs of LdrpReleaseDllPath
 * Callers:
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 *     LdrLoadEnclaveModule
 *     LdrpCorInitialize
 *     LdrpGetDelayloadExportDll
 *     LdrpGetProcApphelpCheckModule
 *     LdrpHandleProtectedDelayload
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllSearchPath
 * Callees:
 *     RtlFreeHeap
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrpReleaseDllPath(__int64 a1, __int64 i)
{
  _QWORD *v2; // rbx
  char *SchedulerSharedDataSlot; // r8
  char *v4; // rcx

  if ( *(_BYTE *)(a1 + 124) )
  {
    v2 = (_QWORD *)(*(_QWORD *)a1 - 128LL);
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        v4 = &SchedulerSharedDataSlot[8 * i];
        if ( !*(_QWORD *)v4 )
        {
          if ( v4 )
          {
            *(_QWORD *)v4 = &RtlpCachedPathLock;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlpCachedPathLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlpCachedPathLock, i);
    }
    if ( v2[10]-- == 1LL )
    {
      RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
      if ( v2 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      }
    }
    else
    {
      RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
    }
  }
}
