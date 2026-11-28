/*
 * XREFs of ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x14007B190
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

void __fastcall AsyncLogoffCb(PVOID a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
  }
  AsyncLogoff((PVOID)0x20004);
}
