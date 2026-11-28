/*
 * XREFs of _anonymous_namespace_::setBrailleFodIsInstalledRegistry @ 0x1800F3824
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x1800F28E4 (_anonymous_namespace_--FodInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x1800F2B18 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800947D4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F3AD4 (-SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_strin.c)
 */

bool __fastcall anonymous_namespace_::setBrailleFodIsInstalledRegistry(unsigned int a1)
{
  bool v1; // bl
  void *v3[4]; // [rsp+20h] [rbp-38h] BYREF

  std::to_wstring(v3, a1);
  v1 = (int)SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleFodRegistry(v3) >= 0;
  std::wstring::_Tidy_deallocate(v3);
  return v1;
}
