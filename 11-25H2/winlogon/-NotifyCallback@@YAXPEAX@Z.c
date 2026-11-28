/*
 * XREFs of ?NotifyCallback@@YAXPEAX@Z @ 0x140042D20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

void __fastcall NotifyCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
}
