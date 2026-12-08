/*
 * XREFs of AudioServerReleaseStreamConnection
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStreamConnection@@YAJPEAX@Z
 *     WPP_SF_q
 */

__int64 __fastcall AudioServerReleaseStreamConnection(_QWORD **a1)
{
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x20u, (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids, a1);
  }
  result = 2147942487LL;
  if ( a1 )
  {
    result = ReleaseStreamConnection(*a1);
    *a1 = 0LL;
  }
  return result;
}
