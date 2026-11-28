/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037788
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037134 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlGetPartA @ 0x180037540 (UrlGetPartA.c)
 *     PathCreateFromUrlA @ 0x18012EC90 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x18012EDF0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x18012EF50 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x18012F0E0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012F240 (UrlEscapeA.c)
 *     UrlIsA @ 0x18012F900 (UrlIsA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030740 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 */

__int64 __fastcall ShStrW::_SetStr(ShStrW *this, LPCCH lpMultiByteStr)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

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
