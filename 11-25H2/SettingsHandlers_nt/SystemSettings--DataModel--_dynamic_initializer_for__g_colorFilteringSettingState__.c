/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x1800111E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??0ColorFilteringSettingState@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AC910 (--0ColorFilteringSettingState@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__()
{
  _DWORD *v0; // rdi

  v0 = operator new(0x128uLL);
  *(_OWORD *)v0 = 0LL;
  v0[2] = 1;
  v0[3] = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::DataModel::ColorFilteringSettingState>::`vftable';
  memset_0(v0 + 4, 0, 0x118uLL);
  SystemSettings::DataModel::ColorFilteringSettingState::ColorFilteringSettingState((SystemSettings::DataModel::ColorFilteringSettingState *)(v0 + 4));
  SystemSettings::DataModel::g_colorFilteringSettingState = (__int64)(v0 + 4);
  qword_18042E0D8 = (std::_Ref_count_base *)v0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__);
}
