/*
 * XREFs of _SettingsCopier::CopyATSettings_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegKey@ATL@@QEAA@XZ
 */

void __fastcall SettingsCopier::CopyATSettings_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((HKEY *)(a2 + 112));
}
