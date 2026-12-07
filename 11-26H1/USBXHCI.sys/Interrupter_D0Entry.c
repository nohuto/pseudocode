/*
 * XREFs of Interrupter_D0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_IsControllerAccessible
 *     Interrupter_Initialize
 *     Interrupter_InterrupterRegisterIntialize
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall Interrupter_D0Entry(__int64 a1, int a2, char a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qL(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      5u,
      9u,
      0x26u,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      a1,
      a2);
  }
  if ( Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    if ( !a3 )
    {
      Interrupter_Initialize(a1);
    }
    Interrupter_InterrupterRegisterIntialize(a1);
  }
  return 0LL;
}
