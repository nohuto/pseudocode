/*
 * XREFs of ?DpcCallback@PASSIVE_DELAYED_WORK@@CAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall PASSIVE_DELAYED_WORK::DpcCallback(
        _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( DeferredContext )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)DeferredContext + 38, 1, 0) )
    {
      if ( *((_DWORD *)DeferredContext + 47) )
      {
        _InterlockedExchange((volatile __int32 *)DeferredContext + 38, 0);
      }
      else
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)DeferredContext + 46) == 1 )
        {
          KeClearEvent((PRKEVENT)(DeferredContext + 160));
        }
        IoQueueWorkItemEx(
          *((PIO_WORKITEM *)DeferredContext + 16),
          (PIO_WORKITEM_ROUTINE_EX)PASSIVE_DELAYED_WORK::WorkItemCallback,
          DelayedWorkQueue,
          DeferredContext);
      }
    }
  }
  else
  {
    WdLogSingleEntry0(2LL, 0LL, SystemArgument1, SystemArgument2);
    WdLogGlobalForLineNumber = 894;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"pDeferredContext is null, should never happen",
      894LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
