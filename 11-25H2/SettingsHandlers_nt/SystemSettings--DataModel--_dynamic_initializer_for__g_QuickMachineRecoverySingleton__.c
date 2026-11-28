/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton__ @ 0x180011460
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053044 (--0-$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton__()
{
  _DWORD *v0; // rdi

  v0 = operator new(0x108uLL);
  *(_OWORD *)v0 = 0LL;
  v0[2] = 1;
  v0[3] = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::DataModel::CQuickMachineRecoverySingleton>::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>(v0 + 4);
  *((_QWORD *)v0 + 2) = &SystemSettings::DataModel::CQuickMachineRecoverySingleton::`vftable';
  SystemSettings::DataModel::g_QuickMachineRecoverySingleton = (__int64)(v0 + 4);
  qword_18042E850 = (std::_Ref_count_base *)v0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__);
}
