/*
 * XREFs of ?WLGeneric_AccessNotifyAsSystem_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_AccessNotifyAsSystem_Enter(struct _WLSM_GLOBAL_CONTEXT **a1)
{
  int started; // eax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x37u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  started = WlAccessibilityStartShortcutTool(a1[1], 1);
  if ( started
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x38u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids, started);
  }
}
