/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_screenTintSettingState__ @ 0x180005F40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VScreenTintSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x180089EB0 (--$-0$$V@-$_Ref_count_obj2@VScreenTintSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_screenTintSettingState__()
{
  void *v0; // rax
  std::_Ref_count_base *v1; // rax

  v0 = operator new(0x108uLL);
  v1 = (std::_Ref_count_base *)std::_Ref_count_obj2<SystemSettings::DataModel::ScreenTintSettingState>::_Ref_count_obj2<SystemSettings::DataModel::ScreenTintSettingState>(v0);
  SystemSettings::DataModel::g_screenTintSettingState = (__int64)v1 + 16;
  qword_1803A5690 = v1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__);
}
