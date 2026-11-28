/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath @ 0x180063D74
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox @ 0x18006620C (SystemSettings--DataModel--_anonymous_namespace_--PersistCheckbox.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800665A8 (SystemSettings--DataModel--_anonymous_namespace_--ResolveCheckbox.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180048108 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a1, (__int64)L"SOFTWARE\\Microsoft\\SystemSettings\\SettingId");
  std::wstring::append(a1, (__int64)L"\\");
  std::wstring::append(a1, a2);
  return a1;
}
