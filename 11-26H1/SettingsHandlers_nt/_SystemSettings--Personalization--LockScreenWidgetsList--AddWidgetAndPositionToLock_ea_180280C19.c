/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::catch$47 @ 0x180280C19
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180021F74 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180022EB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18015589C (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@1@XZ @ 0x180156A6C (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::catch_47(
        wil *a1,
        __int64 a2)
{
  int v3; // ebx
  const char *v4; // r9

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                 a2 + 96,
                 (__int64 *)(a2 + 80))
            + 284) = v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)(a2 + 80));
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x670,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    v4);
  return 0LL;
}
