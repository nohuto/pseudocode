/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x18000B9D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HIDSM_AddEvent @ 0x18000C0C0 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoPoFxDevicePowerRequiredCallback(_QWORD *a1)
{
  bool v2; // dl

  v2 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a1[84],
      4,
      9,
      30,
      (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
      *a1);
  return HIDSM_AddEvent(a1 + 88);
}
