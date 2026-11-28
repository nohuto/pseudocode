/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x180004C80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VColorFilteringSettingState@DataModel@SystemSettings@@$$V@std@@YAXAEAVColorFilteringSettingState@DataModel@SystemSettings@@@Z @ 0x18005583C (--$_Construct_in_place@VColorFilteringSettingState@DataModel@SystemSettings@@$$V@std@@YAXAEAVCol.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__()
{
  std::_Ref_count_base *v0; // rdi

  v0 = (std::_Ref_count_base *)operator new(0x108uLL);
  *(_OWORD *)v0 = 0LL;
  *((_DWORD *)v0 + 2) = 1;
  *((_DWORD *)v0 + 3) = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::DataModel::ColorFilteringSettingState>::`vftable';
  std::_Construct_in_place<SystemSettings::DataModel::ColorFilteringSettingState,>((char *)v0 + 16);
  SystemSettings::DataModel::g_colorFilteringSettingState = (__int64)v0 + 16;
  qword_1803A2D10 = v0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__);
}
