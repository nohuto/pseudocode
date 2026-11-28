/*
 * XREFs of ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x1800D68AC
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1800D664C (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800740A4 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x1801C8ABC (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1804504E0 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x180451310 (-TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180542900 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IURLQualifyWithContext(unsigned __int16 *a1, char a2, DWORD a3, char *a4)
{
  unsigned __int16 *v6; // rdi
  HRESULT v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  HRESULT v11; // eax
  struct ISearchContext *v12; // r9
  DWORD v13; // esi
  unsigned __int16 *v14; // rbx
  int v15; // eax
  size_t cchPathOut; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchMax; // [rsp+28h] [rbp-D8h] BYREF
  DWORD pcchCanonicalized[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v20[68]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR pszPathOut; // [rsp+C8h] [rbp-38h]
  DWORD v22; // [rsp+D0h] [rbp-30h]
  WCHAR pszPathIn[264]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = a1;
  cchMax = a3;
  v7 = 1;
  v20[0] = 0;
  pszPathOut = v20;
  v22 = 65;
  if ( !PathIsURLW(a1) )
  {
    if ( (a2 & 4) == 0 && (v6[1] == 58 || v6[1] == 124 || *v6 == 92) )
    {
      v7 = ShStrW::SetSize((ShStrW *)v20, 0x104u);
      if ( v7 < 0 )
        goto LABEL_41;
      LODWORD(cchPathOut) = v22;
      v10 = (int)SHGetCurrentDirectory(pszPathIn, v9) < 0
          ? ShStrW::SetStr((ShStrW *)v20, v6, 0xFFFFFFFF)
          : PathCchCombine(pszPathOut, (unsigned int)cchPathOut, pszPathIn, v6);
      v7 = v10;
      if ( v10 < 0 )
        goto LABEL_41;
      v7 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      if ( v7 != -2147467261 )
        goto LABEL_39;
      v7 = ShStrW::SetSize((ShStrW *)v20, cchPathOut);
      if ( v7 < 0 )
        goto LABEL_41;
      LODWORD(cchPathOut) = v22;
      v11 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      goto LABEL_38;
    }
    v7 = ShStrW::SetSize((ShStrW *)v20, cchMax);
    if ( v7 < 0 )
      goto LABEL_41;
    v13 = v22;
    LODWORD(cchPathOut) = v22;
    if ( (a2 & 1) != 0 )
    {
      v7 = UrlApplySchemeW(v6, pszPathOut, (DWORD *)&cchPathOut, 2u);
      v13 = v22;
    }
    if ( v7 != 1 )
    {
LABEL_36:
      if ( (a2 & 8) == 0 )
        goto LABEL_39;
      pcchCanonicalized[0] = v13;
      v11 = UrlCanonicalizeW(pszPathOut, pszPathOut, pcchCanonicalized, 0);
LABEL_38:
      v7 = v11;
LABEL_39:
      if ( v7 >= 0 )
        StringCchCopyW(a4, cchMax, (char *)pszPathOut);
      goto LABEL_41;
    }
    if ( (a2 & 0x10) != 0 )
    {
      v7 = UrlFixupW(v6, pszPathOut, v13);
      if ( v7 != 1 )
      {
LABEL_35:
        v13 = v22;
        goto LABEL_36;
      }
      v13 = v22;
    }
    if ( (a2 & 2) == 0 )
      goto LABEL_44;
    v14 = pszPathOut;
    if ( !g_hdpaHooks )
      InitURLSearchHooks();
    v15 = TryURLSearchHooks(v6, v14, v13, v12);
    v7 = v15;
    if ( v15 < 0 || v15 == 1 )
    {
      LODWORD(cchPathOut) = v22;
      v7 = UrlApplySchemeW(v6, pszPathOut, (DWORD *)&cchPathOut, 1u);
      if ( v7 == 1 )
      {
LABEL_44:
        v7 = -2147217407;
        goto LABEL_41;
      }
    }
    goto LABEL_35;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v7 = UrlFixupW(v6, (PWSTR)a4, cchMax);
    if ( !v7 )
      v6 = (unsigned __int16 *)a4;
  }
  if ( (a2 & 8) != 0 )
  {
    v8 = UrlCanonicalizeW(v6, (PWSTR)a4, &cchMax, 0);
LABEL_7:
    v7 = v8;
    goto LABEL_41;
  }
  if ( a4 != (char *)v6 )
  {
    v8 = StringCchCopyW(a4, cchMax, (char *)v6);
    goto LABEL_7;
  }
LABEL_41:
  if ( pszPathOut != v20 )
    LocalFree(pszPathOut);
  return (unsigned int)v7;
}
