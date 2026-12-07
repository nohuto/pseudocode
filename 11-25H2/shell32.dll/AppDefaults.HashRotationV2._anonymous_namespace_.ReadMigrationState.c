/*
 * XREFs of AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState
 * Callers:
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PEAK@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState(
        int *a1,
        enum AppDefaults::HashRotationV2::MarkerState *a2,
        volatile signed __int32 **a3)
{
  const char *v6; // rdx
  const char *v7; // rax
  _QWORD *v8; // r9
  unsigned int *v9; // r9
  int MigrationStateFromUserKey; // eax
  unsigned int v11; // ebx
  int v13; // ebx
  int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v16; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
    a3,
    &v16);
  v7 = tip2::details::reason_string(
         (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::ReadMigrationState",
         v6);
  tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v8 + 8LL, 1, (__int64)v7);
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v16);
  *a1 = 0;
  *(_DWORD *)a2 = 0;
  MigrationStateFromUserKey = AppDefaults::HashRotationV2::ReadMigrationStateFromUserKey(HKEY_CURRENT_USER, a1, a2, v9);
  v11 = MigrationStateFromUserKey;
  if ( MigrationStateFromUserKey >= 0 )
  {
    v13 = *a1;
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                   a3,
                   &v16)
    + 70) = v13;
    tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v16);
    v14 = *(_DWORD *)a2;
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                   a3,
                   &v16)
    + 71) = v14;
    tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
      (const char *)(unsigned int)MigrationStateFromUserKey);
    return v11;
  }
}
