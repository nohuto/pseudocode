/*
 * XREFs of ?AsyncLogoffCb@@YAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     WPP_SF_
 */

void __fastcall AsyncLogoffCb(PVOID a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
  }
  AsyncLogoff((PVOID)0x20004);
}
