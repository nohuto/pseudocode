/*
 * XREFs of IPSecOffloadDestroySaIndication
 * Callers:
 *     IPSecDestroySa
 * Callees:
 *     IPSecDeleteSaOffload
 *     WPP_SF_d
 */

__int64 __fastcall IPSecOffloadDestroySaIndication(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return IPSecDeleteSaOffload(a1, 4);
}
