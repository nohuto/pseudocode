/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x180138830 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x180138980 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x180138AD0 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x180138C50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180138DB0 (UrlEscapeA.c)
 *     UrlIsA @ 0x180139450 (UrlIsA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetStr(ShStrW *this, LPCCH lpMultiByteStr)
{
  int v4; // edi
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  ShStrW::Reset(this);
  v4 = 1;
  if ( lpMultiByteStr )
  {
    v5 = lstrlenA(lpMultiByteStr);
    v4 = ShStrW::SetSize(this, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, lpMultiByteStr, v5, *((LPWSTR *)this + 17), *((_DWORD *)this + 36));
      v7 = *((_DWORD *)this + 36);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
