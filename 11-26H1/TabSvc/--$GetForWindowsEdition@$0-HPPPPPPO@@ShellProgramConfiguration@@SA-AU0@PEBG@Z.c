/*
 * XREFs of ??$GetForWindowsEdition@$0?HPPPPPPO@@ShellProgramConfiguration@@SA?AU0@PEBG@Z @ 0x180034E08
 * Callers:
 *     ?IsTabTipPrelaunchEnabled@@YA_NXZ @ 0x180035564 (-IsTabTipPrelaunchEnabled@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ @ 0x180034F6C (--$str_printf@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@wil@@YA-AV-$basic_s.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1800358AC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

PHKEY __fastcall ShellProgramConfiguration::GetForWindowsEdition<-2147483646>(PHKEY phkResult)
{
  bool v2; // cc
  const WCHAR *v3; // rdx
  LPCWSTR lpSubKey[4]; // [rsp+40h] [rbp-38h] BYREF

  wil::str_printf<std::wstring>(lpSubKey, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\%s", L"TabTip");
  v2 = lpSubKey[3] <= (LPCWSTR)7;
  v3 = (const WCHAR *)lpSubKey;
  *phkResult = 0LL;
  if ( !v2 )
    v3 = lpSubKey[0];
  RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0x20019u, phkResult);
  std::wstring::_Tidy_deallocate(lpSubKey);
  return phkResult;
}
