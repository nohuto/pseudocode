/*
 * XREFs of RtlpMuiRegAddLanguageByName
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegGetOrAddLangInfo
 */

__int64 __fastcall RtlpMuiRegAddLanguageByName(_QWORD *a1, void *a2, WCHAR *a3, __int16 a4, int a5, __int16 *a6)
{
  __int64 result; // rax
  __int16 v10; // ax
  bool v11; // sf
  __int16 v12; // ax
  int v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+50h] [rbp-10h]

  v15 = 0LL;
  v16 = 0;
  v14 = 0LL;
  result = RtlpMuiRegInitAnyLanguage((__int64)a1, (__int64)&v14, a3, a4);
  if ( (int)result < 0 )
  {
    return result;
  }
  LOBYTE(v10) = v14;
  if ( (v14 & 4) != 0 )
  {
    result = RtlpMuiRegInitLIPLanguage((__int64)a1, a2, &v14);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    if ( (v14 & 2) == 0 )
    {
      goto LABEL_5;
    }
    v13 = 0;
    if ( !a1 || !a2 )
    {
      return 3221225485LL;
    }
    v11 = RtlpMuiRegPopulateBaseLanguages((__int64)a1, (__int64)a2, &v14, (__int64)&v13) < 0;
    v12 = v14;
    if ( v11 )
    {
      v12 = v14 | 0x1000;
      LOWORD(v14) = v14 | 0x1000;
    }
    if ( !v13 )
    {
      v10 = v12 | 0x1000;
      LOWORD(v14) = v10;
      goto LABEL_5;
    }
  }
  LOBYTE(v10) = v14;
LABEL_5:
  if ( (v10 & 4) != 0 )
  {
    result = RtlpIsALicensedLIPLanguage((__int64)a1, a3);
  }
  else
  {
    result = RtlpIsALicensedRegularLanguage(a1, a3);
  }
  if ( (int)result >= 0 )
  {
    LOWORD(v14) = v14 | 0x820;
    RtlpMuiRegAddAlternateCodePage((__int64)&v14, a2);
    return RtlpMuiRegGetOrAddLangInfo(a1 + 3, (__int64)&v14, a6);
  }
  return result;
}
