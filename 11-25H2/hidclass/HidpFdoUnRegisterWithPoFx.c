/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x180018958
 * Callers:
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 696) )
  {
    v4 = 1LL;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2184), 1, 0) )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
      {
        LOBYTE(v4) = 0;
      }
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v4,
          a3,
          *(_QWORD *)(a1 + 672),
          4,
          9,
          51,
          (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
          *(_QWORD *)a1);
      PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696), v4, a3);
    }
    result = PoFxUnregisterDevice(*(_QWORD *)(a1 + 696));
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  return result;
}
