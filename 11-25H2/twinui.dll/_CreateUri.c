/*
 * XREFs of ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 */

int __fastcall _CreateUri(const unsigned __int16 *a1, struct IUri **a2)
{
  int result; // eax
  DWORD pcchResult[4]; // [rsp+40h] [rbp-1028h] BYREF
  WCHAR pszResult[2048]; // [rsp+50h] [rbp-1018h] BYREF

  *a2 = 0LL;
  pcchResult[0] = 0;
  result = CoInternetCombineUrl(L"ms-appx:///", a1, 0x8000000u, pszResult, 0x800u, pcchResult, 0);
  if ( result >= 0 )
  {
    return CreateUri(pszResult, 0x4000u, 0LL, a2);
  }
  return result;
}
