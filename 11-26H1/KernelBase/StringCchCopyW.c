/*
 * XREFs of StringCchCopyW @ 0x180083250
 * Callers:
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetCPFileNameFromRegistry @ 0x18007F970 (GetCPFileNameFromRegistry.c)
 *     GetTwoDigitYearInfo @ 0x180083068 (GetTwoDigitYearInfo.c)
 *     GetGeoInfoWorker @ 0x180083C50 (GetGeoInfoWorker.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 *     BuildCalEraFromReg @ 0x18010BAFC (BuildCalEraFromReg.c)
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 *     GetDirOfFile @ 0x180135738 (GetDirOfFile.c)
 *     MakeFileName @ 0x180135894 (MakeFileName.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  __int64 v4; // rax
  STRSAFE_LPWSTR v5; // rax
  HRESULT result; // eax

  if ( !cchDest )
    return -2147024809;
  if ( cchDest > 0x7FFFFFFF )
  {
    result = -2147024809;
    *pszDest = 0;
  }
  else
  {
    v4 = 2147483646LL;
    do
    {
      if ( !v4 )
        break;
      if ( !*pszSrc )
        break;
      *pszDest++ = *pszSrc++;
      --v4;
      --cchDest;
    }
    while ( cchDest );
    v5 = pszDest - 1;
    if ( cchDest )
      v5 = pszDest;
    *v5 = 0;
    result = -2147024774;
    if ( cchDest )
      return 0;
  }
  return result;
}
