/*
 * XREFs of ?bRedirHooked@XDCOBJ@@QEAAHXZ
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall XDCOBJ::bRedirHooked(XDCOBJ *this, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  v4 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  return v4 == *(_QWORD *)(v3 + 4728) || v4 == *(_QWORD *)(v3 + 8);
}
