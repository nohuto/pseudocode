/*
 * XREFs of ??R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTelemetry@@@Z @ 0x1801AEBB4
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801B10F8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 *     _SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::catch$39 @ 0x1802DA881 (_SystemSettings--Personalization--LockScreenHelper--ApplyUserSettingMigrationFlagIf_ea_1802DA881.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EBFC4 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801AD5E4 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@ti.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1801AE604 (--B-$tip_test@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEBA_.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE744 (--C-$tip_test@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA-.c)
 *     ?ReadTriStateDword@LockScreenWidgetMigrationTelemetry@@YAHPEAUHKEY__@@PEBG1@Z @ 0x1801C29D0 (-ReadTriStateDword@LockScreenWidgetMigrationTelemetry@@YAHPEAUHKEY__@@PEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801CA384 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@de.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801CAAE8 (-close@-$test_data_control@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@.c)
 */

__int64 __fastcall _lambda_616780c88e370e047483b5f432948fbb_::operator()(__int64 **a1, int a2)
{
  __int64 result; // rax
  LockScreenWidgetMigrationTelemetry *v5; // rcx
  const unsigned __int16 *v6; // r9
  int TriStateDword; // r14d
  LockScreenWidgetMigrationTelemetry *v8; // rcx
  const unsigned __int16 *v9; // r9
  int v10; // ebp
  LockScreenWidgetMigrationTelemetry *v11; // rcx
  const unsigned __int16 *v12; // r9
  int v13; // esi
  LockScreenWidgetMigrationTelemetry *v14; // rcx
  const unsigned __int16 *v15; // r9
  int v16; // edi
  LockScreenWidgetMigrationTelemetry *v17; // rcx
  const unsigned __int16 *v18; // r9
  int v19; // ebx
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  _DWORD *v22; // [rsp+60h] [rbp+18h] BYREF

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  if ( (_BYTE)result )
  {
    result = tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator bool(*a1);
    if ( (_BYTE)result )
    {
      TriStateDword = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
                        v5,
                        (HKEY)*a1[1],
                        (const unsigned __int16 *)*a1[2],
                        v6);
      v10 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v8,
              (HKEY)*a1[1],
              (const unsigned __int16 *)*a1[3],
              v9);
      v13 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v11,
              (HKEY)*a1[1],
              (const unsigned __int16 *)*a1[4],
              v12);
      v16 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v14,
              (HKEY)*a1[1],
              (const unsigned __int16 *)*a1[5],
              v15);
      v19 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v17,
              (HKEY)*a1[1],
              (const unsigned __int16 *)*a1[6],
              v18);
      tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator->(
        (__int64)*a1,
        (__int64 *)&v22);
      v20 = v22;
      v22[69] = a2;
      v20[74] = v10;
      v20[75] = v13;
      v20[76] = v16;
      v20[78] = TriStateDword;
      v20[77] = v19;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::close(&v22);
      v21 = **a1;
      if ( v21 )
        tip2::details::shared_data<0,0,0>::complete_without_lock(v21 + 8);
      return tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>((void **)&v22);
    }
  }
  return result;
}
