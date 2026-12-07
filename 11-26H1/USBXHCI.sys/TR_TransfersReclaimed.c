/*
 * XREFs of TR_TransfersReclaimed
 * Callers:
 *     Bulk_ProcessTransferCompletion
 *     Control_EP_ReclaimTransfers
 *     Control_ProcessTransferCompletion
 *     Isoch_ProcessTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_AddEsmEvent
 *     ESM_AddEvent
 */

__int64 __fastcall TR_TransfersReclaimed(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax

  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_BYTE *)(v2 + 41) )
  {
    v3 = *(_QWORD *)(v2 + 152);
    if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 20)) == *(_DWORD *)(v3 + 8) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v2 + 320), 138);
    }
  }
  else
  {
    ESM_AddEsmEvent(v2, 138);
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1632))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 56));
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1648))(
           WdfDriverGlobals,
           v4,
           "Transfer Ring Tag",
           1291LL,
           "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c");
}
