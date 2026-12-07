/*
 * XREFs of wWinMainCRTStartup
 * Callers:
 *     <none>
 * Callees:
 *     __scrt_common_main_seh
 *     __security_init_cookie
 */

__int64 wWinMainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}
