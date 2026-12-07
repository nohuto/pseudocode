/*
 * XREFs of _SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::catch$39
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@1@XZ
 *     ??R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTelemetry@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::catch_39(
        __int64 a1,
        __int64 a2)
{
  char IsEnabled; // al
  const char *v4; // r9
  wil::details::in1diag3 *v5; // rcx
  int v6; // ebx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  v5 = *(wil::details::in1diag3 **)(a2 + 440);
  if ( IsEnabled )
  {
    v6 = wil::details::in1diag3::Log_CaughtException(
           v5,
           (void *)0x252,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
           v4);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator bool((__int64 *)(a2 + 88)) )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator->(
                     (volatile signed __int32 **)(a2 + 88),
                     (__int64 *)(a2 + 192))
                + 336) = v6;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>((volatile signed __int32 **)(a2 + 192));
      _lambda_616780c88e370e047483b5f432948fbb_::operator()((__int64 **)(a2 + 272), 7);
    }
  }
  else
  {
    wil::details::in1diag3::Log_CaughtException(
      v5,
      (void *)0x25C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
      v4);
  }
  return 0LL;
}
