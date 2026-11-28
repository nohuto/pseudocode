/*
 * XREFs of _WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry_::_1_::dtor$0 @ 0x1802E3037
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::wstring::_Tidy_deallocate(a2 + 48);
}
