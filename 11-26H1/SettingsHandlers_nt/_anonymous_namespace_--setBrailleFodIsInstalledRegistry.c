/*
 * XREFs of _anonymous_namespace_::setBrailleFodIsInstalledRegistry @ 0x180095DB4
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180094E68 (_anonymous_namespace_--FodInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x180095064 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180025090 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800960A8 (-SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_strin.c)
 */

char __fastcall anonymous_namespace_::setBrailleFodIsInstalledRegistry(unsigned int a1)
{
  _BYTE *v2; // r9
  char v3; // bl
  _BYTE v5[74]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v6[6]; // [rsp+72h] [rbp-16h] BYREF

  v2 = v6;
  v3 = 0;
  do
  {
    v2 -= 2;
    *(_WORD *)v2 = a1 % 0xA + 48;
    a1 /= 0xAu;
  }
  while ( a1 );
  std::wstring::wstring((__int64)v5, v2, v6);
  if ( (int)SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleFodRegistry(v5) >= 0 )
    v3 = 1;
  std::wstring::_Tidy_deallocate((__int64)v5);
  return v3;
}
