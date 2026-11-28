/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x18039E448
 * Callers:
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x1803C395A (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1803C3A2E (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x1803C3AE6 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1803C3B88 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1803C3BD0 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1803C3BF4 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x1803C3C72 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0 @ 0x1803C3C84 (_SettingsCopier--CopyATSettings_--_1_--dtor$0.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x1803C3C96 (_SettingsCopier--CopyATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
