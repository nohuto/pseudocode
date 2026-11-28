/*
 * XREFs of HidpFdoCompletePoFxPowerNotRequired @ 0x180017714
 * Callers:
 *     HIDSM_AckingPowerNotRequired @ 0x1800176F0 (HIDSM_AckingPowerNotRequired.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerNotRequired(__int64 a1, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (LOBYTE(a2) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      a3,
      *(_QWORD *)(a1 + 672),
      4,
      9,
      53,
      (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
      *(_QWORD *)a1);
  _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2184), 0, 1);
  *(_DWORD *)(a1 + 1768) |= 1u;
  return PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696), a2, a3);
}
