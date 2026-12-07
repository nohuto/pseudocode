/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_screenTintSettingState__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VScreenTintSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_screenTintSettingState__()
{
  void *v0; // rax
  std::_Ref_count_base *v1; // rax

  v0 = operator new(264LL);
  v1 = (std::_Ref_count_base *)std::_Ref_count_obj2<SystemSettings::DataModel::ScreenTintSettingState>::_Ref_count_obj2<SystemSettings::DataModel::ScreenTintSettingState>((__int64)v0);
  SystemSettings::DataModel::g_screenTintSettingState = (__int64)v1 + 16;
  qword_1803A5690 = v1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__);
}
