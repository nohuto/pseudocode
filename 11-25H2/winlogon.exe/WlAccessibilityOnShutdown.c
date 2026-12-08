/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnShutdown(RTL_SRWLOCK **a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v2);
  }
  v3 = WlAccessibilitypDeleteSATKey((unsigned int)a1[2][11].Ptr);
  v4 = v3;
  if ( !v3 )
  {
    v4 = 0;
    goto LABEL_12;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x35u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v3);
LABEL_12:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x40000) != 0 && v5->Level >= 4u )
  {
    WPP_SF_d(v5->Logger, 0x36u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v4);
  }
  return v4;
}
