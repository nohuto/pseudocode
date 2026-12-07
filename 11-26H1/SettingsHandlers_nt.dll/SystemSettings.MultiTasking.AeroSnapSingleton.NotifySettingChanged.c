/*
 * XREFs of ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 * Callers:
 *     ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(
        SystemSettings::MultiTasking::AeroSnapSingleton *a1,
        unsigned int a2)
{
  __int64 result; // rax

  result = SystemSettings::MultiTasking::AeroSnapSingleton::EnsureSettingsCache(a1);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&stru_1803AB148.Data1 + 24LL))(
             *(_QWORD *)&stru_1803AB148.Data1,
             a2);
  }
  return result;
}
