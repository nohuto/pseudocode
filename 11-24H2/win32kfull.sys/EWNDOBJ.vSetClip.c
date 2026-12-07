/*
 * XREFs of ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 * Callers:
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     EngCreateWnd
 *     GreClientRgnUpdated
 *     GreSetClientRgn
 * Callees:
 *     ?bEmpty@ERECTL@@QEBAHXZ
 */

_BOOL8 __fastcall EWNDOBJ::vSetClip(__int64 a1, __int64 a2, _OWORD *a3)
{
  _BOOL8 result; // rax

  XCLIPOBJ::vSetup(a1, a2, (__int64)&unk_140383C78, 0LL);
  *(_OWORD *)(a1 + 32) = *a3;
  result = ERECTL::bEmpty((ERECTL *)(a1 + 4));
  if ( result )
  {
    *(_BYTE *)(a1 + 20) = 1;
  }
  return result;
}
