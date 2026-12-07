/*
 * XREFs of _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegKey@ATL@@QEAA@XZ
 */

void __fastcall SettingsCopier::InteractiveDesktopCopy_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((HKEY *)(a2 + 56));
}
