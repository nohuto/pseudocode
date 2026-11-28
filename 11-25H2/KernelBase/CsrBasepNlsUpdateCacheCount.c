/*
 * XREFs of CsrBasepNlsUpdateCacheCount @ 0x180137CEC
 * Callers:
 *     NlsClearAndSpinCache @ 0x1800574C8 (NlsClearAndSpinCache.c)
 *     NlsUpdateLocale @ 0x1800B5950 (NlsUpdateLocale.c)
 *     SetTwoDigitYearInfo @ 0x180133E18 (SetTwoDigitYearInfo.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 CsrBasepNlsUpdateCacheCount()
{
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-3D8h] BYREF
  unsigned int v2; // [rsp+54h] [rbp-3A4h]

  memset_0(ApiMessage, 0, 0x3B8uLL);
  CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  return v2;
}
