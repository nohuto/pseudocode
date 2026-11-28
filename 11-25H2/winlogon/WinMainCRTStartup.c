/*
 * XREFs of WinMainCRTStartup @ 0x140065EE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1400667B4 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}
