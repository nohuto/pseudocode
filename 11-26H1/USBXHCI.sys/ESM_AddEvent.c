/*
 * XREFs of ESM_AddEvent
 * Callers:
 *     Bulk_EP_ProcessExpectedEventTRBs
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_WdfEvtRequestCancel
 *     Control_EP_StopMapping
 *     Control_MapTransfer
 *     Control_ProcessTransferEventWithED0
 *     Control_Transfer_MapIntoRing
 *     Endpoint_ControlEndpointResetSetDequeuePointerCompletion
 *     Endpoint_Disable
 *     Endpoint_Enable
 *     Endpoint_OnResetSetDequeuePointerCompletion
 *     Endpoint_StreamsOnCancelSetDequeuePointerComplete
 *     Endpoint_UcxEvtEndpointOkToCancelTransfers
 *     ESM_AddEsmEvent
 *     ESM_WaitingForFSEAfterStopEndpointCommandCompletion
 *     Isoch_MapTransfers
 *     TR_AttemptStateChange
 *     TR_TransfersReclaimed
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     ESM_RunStateMachine
 */

void __fastcall ESM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KSPIN_LOCK v5; // rdx
  __int64 v6; // rax
  int v7; // edx
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = Context + 105;
  NewIrql = KeAcquireSpinLockRaiseToDpc(Context + 105);
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  if ( *((_BYTE *)Context + 1016) )
  {
    if ( a2 != 126 )
    {
      *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
      *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
      goto LABEL_5;
    }
    *((_BYTE *)Context + 1016) = 0;
    v7 = ESM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
    goto LABEL_4;
  }
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
  *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    v5 = Context[120];
    *((_BYTE *)Context + 848) = 1;
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1640))(
      WdfDriverGlobals,
      v6,
      "State Machine Tag",
      1021LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\smengine.c");
    v7 = 1000;
LABEL_4:
    ESM_RunStateMachine((char *)Context, v7, &NewIrql);
  }
LABEL_5:
  KeReleaseSpinLock(v2, NewIrql);
}
