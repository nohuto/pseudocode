/*
 * XREFs of ?WLGeneric_AccessNotifyAsUser_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400986D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E918 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 */

void __fastcall WLGeneric_AccessNotifyAsUser_Enter(struct _WLSM_GLOBAL_CONTEXT **a1)
{
  int started; // eax

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  started = WlAccessibilityStartShortcutTool(a1[1], 0);
  if ( started
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Au,
      (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
      started);
  }
}
