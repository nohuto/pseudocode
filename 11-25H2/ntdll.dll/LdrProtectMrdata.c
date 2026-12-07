/*
 * XREFs of LdrProtectMrdata
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrEnsureMrdataHeapExists
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeProcess
 *     LdrpLoadWow64
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlInitializeHistoryTable
 *     RtlInitializeNtUserPfn
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlResetNtUserPfn
 *     RtlSetProtectedPolicy
 *     RtlxRemoveInvertedFunctionTable
 * Callees:
 *     LdrpChangeMrdataProtection
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrProtectMrdata(int a1, __int64 i)
{
  char *SchedulerSharedDataSlot; // r8
  char *v4; // rax
  int v6; // ebx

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
          *(_QWORD *)v4 = &LdrpMrdataLock;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpMrdataLock, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpMrdataLock, i);
  }
  v6 = LdrpMrdataUnprotected;
  if ( !a1 )
  {
    if ( LdrpMrdataUnprotected )
    {
      if ( LdrpMrdataUnprotected == -1 )
      {
LABEL_17:
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        __fastfail(0xEu);
      }
    }
    else
    {
      LdrpChangeMrdataProtection(4u);
    }
    LdrpMrdataUnprotected = v6 + 1;
    goto LABEL_13;
  }
  if ( !LdrpMrdataUnprotected )
  {
    goto LABEL_17;
  }
  --LdrpMrdataUnprotected;
  if ( v6 == 1 )
  {
    LdrpChangeMrdataProtection(2u);
  }
LABEL_13:
  RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
}
