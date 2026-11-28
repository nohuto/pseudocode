/*
 * XREFs of StringCchCatW @ 0x180089690
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetConstructedLocaleName @ 0x180087588 (GetConstructedLocaleName.c)
 *     GetConstructedLanguageName @ 0x18008973C (GetConstructedLanguageName.c)
 *     OpenCustomLocaleKey @ 0x18008B048 (OpenCustomLocaleKey.c)
 *     OpenExtendedLocaleKey @ 0x18008B1A8 (OpenExtendedLocaleKey.c)
 *     GetNTFileName @ 0x18008B4F8 (GetNTFileName.c)
 *     CheckGroupPolicyEnabled @ 0x18008EC60 (CheckGroupPolicyEnabled.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 *     BuildCalEraFromReg @ 0x18010BAFC (BuildCalEraFromReg.c)
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 *     GetConstructedRegionName @ 0x180117100 (GetConstructedRegionName.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     StrCatBuffW @ 0x1801369C0 (StrCatBuffW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  __int64 v3; // r10
  size_t v4; // r9
  STRSAFE_LPWSTR v5; // rax
  wchar_t *v6; // rdx
  wchar_t *v7; // rcx
  HRESULT result; // eax

  v3 = 2147483646LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v4 = cchDest;
  v5 = pszDest;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  if ( !v4 )
    return -2147024809;
  v6 = &pszDest[cchDest - v4];
  do
  {
    if ( !v3 )
      break;
    if ( !*pszSrc )
      break;
    *v6++ = *pszSrc++;
    --v3;
    --v4;
  }
  while ( v4 );
  v7 = v6 - 1;
  if ( v4 )
    v7 = v6;
  *v7 = 0;
  result = -2147024774;
  if ( v4 )
    return 0;
  return result;
}
