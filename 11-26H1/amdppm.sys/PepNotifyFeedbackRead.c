/*
 * XREFs of PepNotifyFeedbackRead
 * Callers:
 *     PepDifferentialFrequencyRead
 *     PepDifferentialPerfRead
 *     PepInstantaneousFrequencyRead
 *     PepInstantaneousPerfRead
 * Callees:
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PepNotifyFeedbackRead(__int64 a1, __int64 a2)
{
  int v2; // ebx
  char v4[4]; // [rsp+28h] [rbp-10h]

  v2 = PoFxProcessorNotification(a1, 10LL, a2);
  if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = v2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)2,
      0x24u,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
      *(_DWORD *)v4);
  }
  return (unsigned int)v2;
}
