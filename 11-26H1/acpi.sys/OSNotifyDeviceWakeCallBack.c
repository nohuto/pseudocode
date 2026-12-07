/*
 * XREFs of OSNotifyDeviceWakeCallBack
 * Callers:
 *     ACPIWakeDisableAsync
 *     OSNotifyDeviceWake
 *     OSNotifyDeviceWakeByGPEEvent
 *     OSNotifyDeviceWakeByInterrupt
 * Callees:
 *     ACPIWakeCompleteRequestQueue
 *     WPP_RECORDER_SF_q
 */

void __fastcall OSNotifyDeviceWakeCallBack(__int64 a1, int a2, __int64 a3, _QWORD **a4)
{
  if ( *a4 == a4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x1Du,
        (LPGUID)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
        a4);
    }
  }
  else
  {
    ACPIWakeCompleteRequestQueue(a4, a2);
  }
  ExFreePoolWithTag(a4, 0);
}
