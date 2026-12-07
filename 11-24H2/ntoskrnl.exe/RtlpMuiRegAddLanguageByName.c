/*
 * XREFs of RtlpMuiRegAddLanguageByName
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     RtlpIsALicensedRegularLanguage
 *     RtlpLangNameInMultiSzString
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegGetOrAddLangInfo
 */

__int64 __fastcall RtlpMuiRegAddLanguageByName(__int64 a1, void *a2, WCHAR *a3, __int16 a4, int a5, __int16 *a6)
{
  wchar_t *v9; // rcx
  char v10; // al
  char v11; // al
  int v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+50h] [rbp-10h]

  v15 = 0LL;
  v16 = 0;
  v14 = 0LL;
  LODWORD(v9) = RtlpMuiRegInitAnyLanguage(a1, (__int64)&v14, a3, a4);
  if ( (int)v9 >= 0 )
  {
    v10 = v14;
    if ( (v14 & 4) != 0 )
    {
      LODWORD(v9) = RtlpMuiRegInitLIPLanguage(a1, a2, &v14);
      if ( (int)v9 < 0 )
      {
        return (unsigned int)v9;
      }
      v10 = v14;
    }
    else if ( (v14 & 2) != 0 )
    {
      v13 = 0;
      if ( !a1 || !a2 )
      {
        LODWORD(v9) = -1073741811;
        return (unsigned int)v9;
      }
      if ( RtlpMuiRegPopulateBaseLanguages(a1, (__int64)a2, &v14, (__int64)&v13) < 0 )
      {
        LOWORD(v14) = v14 | 0x1000;
      }
      v10 = v14;
      if ( !v13 )
      {
        LOWORD(v14) = v14 | 0x1000;
      }
    }
    if ( (v10 & 4) != 0 )
    {
      if ( a1 )
      {
        v9 = *(wchar_t **)(a1 + 136);
        if ( !v9 || (v11 = RtlpLangNameInMultiSzString(v9, a3), LODWORD(v9) = v11 != 0 ? 0xC0000034 : 0, !v11) )
        {
          if ( *(_QWORD *)(a1 + 152) )
          {
            LODWORD(v9) = RtlpLangNameInMultiSzString(*(wchar_t **)(a1 + 152), a3) != 0 ? 0xC0000034 : 0;
          }
        }
      }
      else
      {
        LODWORD(v9) = -1073741811;
      }
    }
    else
    {
      LODWORD(v9) = RtlpIsALicensedRegularLanguage((_QWORD *)a1, a3);
    }
    if ( (int)v9 >= 0 )
    {
      LOWORD(v14) = v14 | 0x820;
      RtlpMuiRegAddAlternateCodePage((__int64)&v14, a2);
      LODWORD(v9) = RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)&v14, a6);
    }
  }
  return (unsigned int)v9;
}
