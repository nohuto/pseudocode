/*
 * XREFs of IsVisible
 * Callers:
 *     ?EnumPwndDlgChildProc@@YAHPEAUtagWND@@_J@Z
 *     ?FBitsTouch@@YAHPEAUtagWND@@PEAUtagRECT@@PEAUtagSPB@@K@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     RestoreSpb
 *     SpbCheckRect
 *     xxxDrawCaptionBar
 *     xxxDrawWindowFrame
 *     xxxEnableWndSBArrows
 *     xxxScrollWindowEx
 *     xxxSetScrollBar
 * Callees:
 *     <none>
 */

__int64 __fastcall IsVisible(__int64 a1)
{
  __int64 i; // rdx
  __int64 v2; // rax
  char v3; // r8

  for ( i = a1; i; i = *(_QWORD *)(i + 104) )
  {
    v2 = *(_QWORD *)(i + 40);
    v3 = *(_BYTE *)(v2 + 31);
    if ( (v3 & 0x10) == 0 || (v3 & 0x20) != 0 && i != a1 )
    {
      return 0LL;
    }
    if ( (*(_WORD *)(v2 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
  }
  return 1LL;
}
