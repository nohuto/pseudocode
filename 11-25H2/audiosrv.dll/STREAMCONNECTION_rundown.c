/*
 * XREFs of STREAMCONNECTION_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStreamConnection@@YAJPEAX@Z
 *     WPP_SF_q
 */

__int64 __fastcall STREAMCONNECTION_rundown(_QWORD *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Fu, (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids, a1);
  }
  return ReleaseStreamConnection(a1);
}
