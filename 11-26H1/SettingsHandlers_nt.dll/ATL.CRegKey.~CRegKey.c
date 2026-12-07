/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1
 *     _StartList::GetLogonConfigList_::_1_::dtor$0
 *     _StartList::LoadSettings_::_1_::dtor$2
 *     _StartList::LoadSettings_::_1_::dtor$8
 *     _StartList::LoadSettings_::_1_::dtor$9
 *     _StartList::SaveSessionKey_::_1_::dtor$1
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(HKEY *this)
{
  ATL::CRegKey::Close(this);
}
