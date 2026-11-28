/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x180010174
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  char v2; // r9
  __int64 v4; // rdi

  v2 = a2;
  v4 = 10000LL * a2;
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a1[84],
      4,
      9,
      34,
      (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
      *a1,
      v2);
  return PoFxSetDeviceIdleTimeout(a1[87], v4);
}
