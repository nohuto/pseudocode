/*
 * XREFs of AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker
 * Callers:
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$MigrationMarkerWrite@HK@DefaultAssocTelemetry@@SAX$$QEAH$$QEAK@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::DeleteMigrationMarkerIfPresent
 */

__int64 __fastcall AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker(
        volatile signed __int32 **a1)
{
  const char *v2; // rdx
  const char *v3; // rax
  _QWORD *v4; // r9
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
    a1,
    &v9);
  v3 = tip2::details::reason_string(
         (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::WriteConsumerMigratedMarker",
         v2);
  tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v4 + 8LL, 2, (__int64)v3);
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v9);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v5 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppDefaultsMigration",
         L"ConsumerMigrated",
         2);
  if ( v5 < 0 )
  {
    v6 = 98LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = AppDefaults::HashRotationV2::_anonymous_namespace_::DeleteMigrationMarkerIfPresent(L"EnterpriseMigrated");
  if ( v5 < 0 )
  {
    v6 = 99LL;
    goto LABEL_3;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  LogAppDefaultMigrationInfo(L"[UCC] ConsumerMigrated marker written: %d", 2LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v10 = 0;
  LODWORD(v9) = 2;
  DefaultAssocTelemetry::MigrationMarkerWrite<int,unsigned long>(&v10, (int *)&v9);
  return 0LL;
}
