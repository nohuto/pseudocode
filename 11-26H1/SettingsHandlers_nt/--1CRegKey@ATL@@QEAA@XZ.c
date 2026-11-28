/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180013B0C
 * Callers:
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0 @ 0x1802764D8 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x1802764EA (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x180288EE5 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x180288F8E (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180288FD6 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x18028900C (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x180289054 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x180289078 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x18028912C (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0 @ 0x18028913E (_SettingsCopier--CopyATSettings_--_1_--dtor$0.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x180289150 (_SettingsCopier--CopyATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
