/*
 * XREFs of ?ShouldShowDesktopDebugInformation@@YA_NXZ @ 0x1804C0CC4
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x180201C80 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z @ 0x1804721D4 (--$try_get_value@I@-$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA-AV-$o.c)
 */

bool ShouldShowDesktopDebugInformation(void)
{
  bool v0; // al
  bool result; // al
  int v2; // [rsp+40h] [rbp+8h] BYREF
  char v3; // [rsp+44h] [rbp+Ch]
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = -2147483646LL;
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
    (__int64)&v4,
    (__int64)&v2,
    (__int64)L"SOFTWARE\\Microsoft\\SecurityManager",
    L"InternalDevUnlock",
    0x10u);
  if ( v3 )
    v0 = v2 == 1;
  else
    v0 = 0;
  result = v0
        && (v4 = -2147483647LL,
            wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
              (__int64)&v4,
              (__int64)&v2,
              (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"DesktopInfo",
              0x10u),
            v3)
        && v2 != 0;
  return result;
}
