/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     WPP_SF_S
 */

void __fastcall DisplayMessage_Callback(void *a1, const char *a2)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids, a2);
  }
  WlDisplayStatus(a2, 0, 0x10u);
}
