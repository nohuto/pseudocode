/*
 * XREFs of WinMainCRTStartup @ 0x140065C60
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x140066534 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}
