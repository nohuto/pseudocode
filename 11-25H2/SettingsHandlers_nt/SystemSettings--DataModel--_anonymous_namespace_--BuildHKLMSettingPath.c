/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath @ 0x1800B7F2C
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox @ 0x1800BB1F0 (SystemSettings--DataModel--_anonymous_namespace_--PersistCheckbox.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800BB8F4 (SystemSettings--DataModel--_anonymous_namespace_--ResolveCheckbox.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180049220 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(_QWORD *Src, _WORD *a2)
{
  std::wstring::wstring(Src, L"SOFTWARE\\Microsoft\\SystemSettings\\SettingId");
  std::wstring::append(Src, L"\\");
  std::wstring::append(Src, a2);
  return Src;
}
