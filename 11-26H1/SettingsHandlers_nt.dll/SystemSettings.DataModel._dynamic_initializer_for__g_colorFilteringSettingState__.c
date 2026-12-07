/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct_in_place@VColorFilteringSettingState@DataModel@SystemSettings@@$$V@std@@YAXAEAVColorFilteringSettingState@DataModel@SystemSettings@@@Z
 *     ??2@YAPEAX_K@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__()
{
  _DWORD *v0; // rdi

  v0 = operator new(264LL);
  *(_OWORD *)v0 = 0LL;
  v0[2] = 1;
  v0[3] = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::DataModel::ColorFilteringSettingState>::`vftable';
  std::_Construct_in_place<SystemSettings::DataModel::ColorFilteringSettingState,>((_QWORD *)v0 + 2);
  SystemSettings::DataModel::g_colorFilteringSettingState = (__int64)(v0 + 4);
  qword_1803A2D10 = (std::_Ref_count_base *)v0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__);
}
