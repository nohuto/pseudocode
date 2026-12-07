/*
 * XREFs of _anonymous_namespace_::setBrailleFodIsInstalledRegistry
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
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
  if ( (int)SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleFodRegistry((__int64)v5) >= 0 )
  {
    v3 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v5);
  return v3;
}
