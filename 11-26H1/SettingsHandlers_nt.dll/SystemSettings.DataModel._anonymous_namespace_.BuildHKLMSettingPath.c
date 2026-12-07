/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a1, (__int64)L"SOFTWARE\\Microsoft\\SystemSettings\\SettingId");
  std::wstring::append(a1, (__int64)L"\\");
  std::wstring::append(a1, a2);
  return a1;
}
