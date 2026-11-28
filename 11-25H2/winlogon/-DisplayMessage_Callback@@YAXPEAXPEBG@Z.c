/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140097DE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 */

void __fastcall DisplayMessage_Callback(void *a1, const char *a2)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids, a2);
  }
  WlDisplayStatus(a2, 0, 0x10u);
}
