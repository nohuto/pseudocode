/*
 * XREFs of ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 * Callees:
 *     ?InitURLSearchHooks@@YAXXZ
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IURLQualifyWithContext(char *a1, char a2, DWORD a3, char *a4)
{
  char *v6; // rdi
  HRESULT v7; // ebx
  HRESULT v8; // eax
  signed int v9; // eax
  HRESULT v10; // eax
  struct ISearchContext *v11; // r9
  DWORD v12; // esi
  char *v13; // rbx
  int v14; // eax
  size_t cchPathOut; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchMax; // [rsp+28h] [rbp-D8h] BYREF
  DWORD pcchCanonicalized[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v19[68]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR pszPathOut; // [rsp+C8h] [rbp-38h]
  DWORD v21; // [rsp+D0h] [rbp-30h]
  WCHAR pszPathIn[264]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = a1;
  cchMax = a3;
  v7 = 1;
  v19[0] = 0;
  pszPathOut = v19;
  v21 = 65;
  if ( !PathIsURLW((LPCWSTR)a1) )
  {
    if ( (a2 & 4) == 0 && (*((_WORD *)v6 + 1) == 58 || *((_WORD *)v6 + 1) == 124 || *(_WORD *)v6 == 92) )
    {
      v7 = ShStrW::SetSize((ShStrW *)v19, 0x104u);
      if ( v7 < 0 )
      {
        goto LABEL_41;
      }
      LODWORD(cchPathOut) = v21;
      v9 = (int)SHGetCurrentDirectory(pszPathIn) < 0
         ? ShStrW::SetStr((ShStrW *)v19, v6, 0xFFFFFFFF)
         : PathCchCombine(pszPathOut, (unsigned int)cchPathOut, pszPathIn, (PCWSTR)v6);
      v7 = v9;
      if ( v9 < 0 )
      {
        goto LABEL_41;
      }
      v7 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      if ( v7 != -2147467261 )
      {
        goto LABEL_39;
      }
      v7 = ShStrW::SetSize((ShStrW *)v19, cchPathOut);
      if ( v7 < 0 )
      {
        goto LABEL_41;
      }
      LODWORD(cchPathOut) = v21;
      v10 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      goto LABEL_38;
    }
    v7 = ShStrW::SetSize((ShStrW *)v19, cchMax);
    if ( v7 < 0 )
    {
      goto LABEL_41;
    }
    v12 = v21;
    LODWORD(cchPathOut) = v21;
    if ( (a2 & 1) != 0 )
    {
      v7 = UrlApplySchemeW((PCWSTR)v6, pszPathOut, (DWORD *)&cchPathOut, 2u);
      v12 = v21;
    }
    if ( v7 != 1 )
    {
LABEL_36:
      if ( (a2 & 8) == 0 )
      {
        goto LABEL_39;
      }
      pcchCanonicalized[0] = v12;
      v10 = UrlCanonicalizeW(pszPathOut, pszPathOut, pcchCanonicalized, 0);
LABEL_38:
      v7 = v10;
LABEL_39:
      if ( v7 >= 0 )
      {
        StringCchCopyW(a4, cchMax, (char *)pszPathOut);
      }
      goto LABEL_41;
    }
    if ( (a2 & 0x10) != 0 )
    {
      v7 = UrlFixupW((PCWSTR)v6, pszPathOut, v12);
      if ( v7 != 1 )
      {
LABEL_35:
        v12 = v21;
        goto LABEL_36;
      }
      v12 = v21;
    }
    if ( (a2 & 2) == 0 )
    {
      goto LABEL_44;
    }
    v13 = (char *)pszPathOut;
    if ( !g_hdpaHooks )
    {
      InitURLSearchHooks();
    }
    v14 = TryURLSearchHooks(v6, v13, v12, v11);
    v7 = v14;
    if ( v14 < 0 || v14 == 1 )
    {
      LODWORD(cchPathOut) = v21;
      v7 = UrlApplySchemeW((PCWSTR)v6, pszPathOut, (DWORD *)&cchPathOut, 1u);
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
    v7 = UrlFixupW((PCWSTR)v6, (PWSTR)a4, cchMax);
    if ( !v7 )
    {
      v6 = a4;
    }
  }
  if ( (a2 & 8) != 0 )
  {
    v8 = UrlCanonicalizeW((PCWSTR)v6, (PWSTR)a4, &cchMax, 0);
LABEL_7:
    v7 = v8;
    goto LABEL_41;
  }
  if ( a4 != v6 )
  {
    v8 = StringCchCopyW(a4, cchMax, v6);
    goto LABEL_7;
  }
LABEL_41:
  if ( pszPathOut != v19 )
  {
    LocalFree(pszPathOut);
  }
  return (unsigned int)v7;
}
