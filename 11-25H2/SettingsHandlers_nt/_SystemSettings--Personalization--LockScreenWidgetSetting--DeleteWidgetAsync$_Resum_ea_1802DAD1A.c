/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$54 @ 0x1802DAD1A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180046694 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18006CF34 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801AD5AC (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE708 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@t.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::catch_54(
        wil *a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  const char *v5; // r9

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::operator->(
                 *(_QWORD *)(v4 + 465) + 392LL,
                 (__int64 *)(v4 + 416))
            + 316) = v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>((void **)(v4 + 416));
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0xB73,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    v5);
  return 0LL;
}
