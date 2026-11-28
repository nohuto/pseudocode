/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180058D94
 * Callers:
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0 @ 0x1802CF7E3 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x1802CF7F5 (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1802E2956 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x1802E29FC (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x1802E2A44 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1802E2A7A (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1802E2AC2 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1802E2AE6 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x1802E2B9A (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0 @ 0x1802E2BAC (_SettingsCopier--CopyATSettings_--_1_--dtor$0.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x1802E2BBE (_SettingsCopier--CopyATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CRegKey::~CRegKey(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    RegCloseKey(v2);
    *this = 0LL;
  }
}
