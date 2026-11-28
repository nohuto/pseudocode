/*
 * XREFs of CsrBasepNlsUpdateCacheCount @ 0x18014103C
 * Callers:
 *     NlsUpdateLocale @ 0x18008D9E0 (NlsUpdateLocale.c)
 *     NlsClearAndSpinCache @ 0x18008F380 (NlsClearAndSpinCache.c)
 *     SetTwoDigitYearInfo @ 0x18013D300 (SetTwoDigitYearInfo.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 CsrBasepNlsUpdateCacheCount()
{
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-3D8h] BYREF
  unsigned int v2; // [rsp+54h] [rbp-3A4h]

  memset_0(ApiMessage, 0, 0x3B8uLL);
  CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  return v2;
}
