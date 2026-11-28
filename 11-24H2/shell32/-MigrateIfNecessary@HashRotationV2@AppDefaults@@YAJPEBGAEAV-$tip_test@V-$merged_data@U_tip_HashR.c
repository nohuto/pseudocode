/*
 * XREFs of ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z @ 0x1805E19A0
 * Callers:
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z @ 0x1805E182C (-MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802045A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1802F41D4 (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$MigrateToHashRotationV2Enterprise@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGA6AX2@Z@Z @ 0x1805DF024 (--$MigrateToHashRotationV2Enterprise@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGA6A.c)
 *     ??$MigrateUserChoicesConsumer@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGIA6AX2@Z@Z @ 0x1805DF38C (--$MigrateUserChoicesConsumer@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGIA6AX2@Z@Z.c)
 *     ??$UnexpectedMigrationMarkerState@_N_N@DefaultAssocTelemetry@@SAX$$QEA_N0@Z @ 0x1805E02E4 (--$UnexpectedMigrationMarkerState@_N_N@DefaultAssocTelemetry@@SAX$$QEA_N0@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805E11A4 (--1-$test_data_control@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDef.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@1@XZ @ 0x1805E1210 (--C-$tip_test@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U1.c)
 *     ?CleanLeftoverUccAtKey@@YAXPEAUHKEY__@@PEBG@Z @ 0x1805E124C (-CleanLeftoverUccAtKey@@YAXPEAUHKEY__@@PEBG@Z.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::DeleteMigrationMarkerIfPresent @ 0x1805E13A4 (AppDefaults--HashRotationV2--_anonymous_namespace_--DeleteMigrationMarkerIfPresent.c)
 *     AppDefaults::HashRotationV2::GetIsEnterpriseDevice @ 0x1805E1410 (AppDefaults--HashRotationV2--GetIsEnterpriseDevice.c)
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ @ 0x1805E1740 (-LogAppDefaultMigrationInfo@@YAJPEBGZZ.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState @ 0x1805E1E70 (AppDefaults--HashRotationV2--_anonymous_namespace_--ReadMigrationState.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker @ 0x1805E20F0 (AppDefaults--HashRotationV2--_anonymous_namespace_--WriteConsumerMigratedMarker.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteEnterpriseMigratedMarker @ 0x1805E21FC (AppDefaults--HashRotationV2--_anonymous_namespace_--WriteEnterpriseMigratedMarker.c)
 */

__int64 __fastcall AppDefaults::HashRotationV2::MigrateIfNecessary(int a1, __int64 a2)
{
  const char *v4; // rdx
  const char *v5; // rax
  _QWORD *v6; // r9
  int IsEnterpriseDevice; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  int v10; // ebx
  int v11; // esi
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ebx
  const char *v15; // rdx
  const char *v16; // rax
  _QWORD *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  const char *v20; // rdx
  const char *v21; // rax
  _QWORD *v22; // r9
  LSTATUS v23; // eax
  HKEY v24; // rcx
  HKEY v25; // rcx
  const char *v26; // rdx
  const char *v27; // rax
  _QWORD *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  const char *v31; // rdx
  const char *v32; // rax
  _QWORD *v33; // r9
  const wchar_t *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  const char *v37; // rdx
  const char *v38; // rax
  _QWORD *v39; // r9
  char v40[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v41[3]; // [rsp+34h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void *v43; // [rsp+80h] [rbp+40h] BYREF
  void *v44; // [rsp+88h] [rbp+48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
    a2,
    (__int64 *)&v43);
  v5 = tip2::details::reason_string(
         (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::MigrateIfNecessary",
         v4);
  tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v6 + 8LL, 4, (__int64)v5);
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v43);
  LOBYTE(v43) = 0;
  IsEnterpriseDevice = AppDefaults::HashRotationV2::GetIsEnterpriseDevice(&v43);
  if ( IsEnterpriseDevice < 0 )
  {
    v8 = 143LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
      (const char *)(unsigned int)IsEnterpriseDevice);
    return (unsigned int)IsEnterpriseDevice;
  }
  v10 = ((_BYTE)v43 != 0) + 1;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                 a2,
                 (__int64 *)&v44)
            + 288) = v10;
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v44);
  LODWORD(v44) = 3;
  v41[0] = 0;
  IsEnterpriseDevice = AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState(
                         (HKEY)&v44,
                         (enum AppDefaults::HashRotationV2::MarkerState *)v41);
  if ( IsEnterpriseDevice < 0 )
  {
    v8 = 152LL;
    goto LABEL_3;
  }
  v11 = (int)v44;
  if ( (_DWORD)v44 == 4 )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                  a2,
                  (__int64 *)&v44)
             + 277) = 1;
    tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v44);
    LOBYTE(v44) = 1;
    v40[0] = 1;
    DefaultAssocTelemetry::UnexpectedMigrationMarkerState<bool,bool>(v40, (char *)&v44);
    v12 = SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppDefaultsMigration",
            L"EnterpriseMigrated");
    if ( v12 )
    {
      v13 = 158LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v13,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
               (const char *)v12);
    }
    v12 = SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppDefaultsMigration",
            L"ConsumerMigrated");
    if ( v12 )
    {
      v13 = 159LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v13,
               (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
               (const char *)v12);
    }
    LogAppDefaultMigrationInfo(L"[UCC] Both ConsumerMigrated and EnterpriseMigrated markers were set; cleared markers before clean migration");
    v11 = 3;
    goto LABEL_13;
  }
  if ( (_DWORD)v44 != 1 )
  {
LABEL_13:
    v14 = v41[0];
    goto LABEL_14;
  }
  v14 = v41[0];
  if ( v41[0] != 2 )
  {
    tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
      a2,
      (__int64 *)&v44);
    v21 = tip2::details::reason_string(
            (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::ClearUnsupportedConsumerMigratedMarker",
            v20);
    tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v22 + 8LL, 9, (__int64)v21);
    tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v44);
    LogAppDefaultMigrationInfo(
      L"[UCC] Unsupported ConsumerMigrated marker version: %d; clearing marker before clean migration",
      v14);
    v23 = SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppDefaultsMigration",
            L"ConsumerMigrated");
    IsEnterpriseDevice = v23;
    if ( v23 > 0 )
      IsEnterpriseDevice = (unsigned __int16)v23 | 0x80070000;
    if ( IsEnterpriseDevice < 0 )
    {
      v8 = 173LL;
      goto LABEL_3;
    }
    v11 = 3;
    v14 = 0;
  }
LABEL_14:
  if ( !(_BYTE)v43 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                   a2,
                   (__int64 *)&v43)
              + 292) = 2;
    tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v43);
    if ( v11 == 1 )
    {
      if ( v14 == 2 )
        return 0LL;
      if ( v14 - 1 > 1 )
      {
        tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
          a2,
          (__int64 *)&v43);
        v38 = tip2::details::reason_string(
                (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::ClearUnsupportedConsu"
                                 "merMigratedMarker",
                v37);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v39 + 8LL, 9, (__int64)v38);
        tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v43);
        LogAppDefaultMigrationInfo(
          L"[UCC] Unsupported ConsumerMigrated marker version: %d, targetVersion=%d; clearing ConsumerMigrated",
          v14,
          2LL);
        IsEnterpriseDevice = AppDefaults::HashRotationV2::_anonymous_namespace_::DeleteMigrationMarkerIfPresent(L"ConsumerMigrated");
        if ( IsEnterpriseDevice < 0 )
        {
          v8 = 231LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
        a2,
        (__int64 *)&v43);
      v32 = tip2::details::reason_string(
              (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::UpdateConsumerVersion",
              v31);
      tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v33 + 8LL, 8, (__int64)v32);
      tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v43);
      v34 = L"Consumer Rotate Forward";
      if ( v14 >= 2 )
        v34 = L"Consumer Rotate Back";
      LogAppDefaultMigrationInfo(L"[UCC] %s: consumerMigrated=%d, targetVersion=%d", v34, v14, 2LL);
      IsEnterpriseDevice = MigrateUserChoicesConsumer<void (unsigned short const *)>(v36, v35, a1, v14);
      if ( IsEnterpriseDevice < 0 )
      {
        v8 = 246LL;
        goto LABEL_3;
      }
    }
    else
    {
      tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
        a2,
        (__int64 *)&v43);
      v27 = tip2::details::reason_string(
              (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::DoConsumerMigration",
              v26);
      tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v28 + 8LL, 7, (__int64)v27);
      tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v43);
      LogAppDefaultMigrationInfo(L"[UCC] Consumer first migration, targetVersion=%d", 2LL);
      IsEnterpriseDevice = MigrateUserChoicesConsumer<void (unsigned short const *)>(v30, v29, a1, 0);
      if ( IsEnterpriseDevice < 0 )
      {
        v8 = 213LL;
        goto LABEL_3;
      }
    }
    result = AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker(a2);
    if ( (int)result < 0 )
      return result;
    return 0LL;
  }
  if ( v11 == 2 )
    return 0LL;
  tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
    a2,
    (__int64 *)&v43);
  v16 = tip2::details::reason_string(
          (tip2::details *)"::AppDefaults::HashRotationV2::HashRotationV2MigrationCheckpoint::DoEnterpriseMigration",
          v15);
  tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(*v17 + 8LL, 6, (__int64)v16);
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v43);
  LogAppDefaultMigrationInfo(L"[UCC] Enterprise migration");
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                 a2,
                 (__int64 *)&v43)
            + 292) = 1;
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(&v43);
  IsEnterpriseDevice = MigrateToHashRotationV2Enterprise<void (unsigned short const *)>(v19, v18, a1);
  if ( IsEnterpriseDevice < 0 )
  {
    v8 = 189LL;
    goto LABEL_3;
  }
  result = AppDefaults::HashRotationV2::_anonymous_namespace_::WriteEnterpriseMigratedMarker(a2);
  if ( (int)result >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
    CleanLeftoverUccAtKey(v24, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts");
    CleanLeftoverUccAtKey(v25, L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations");
    return 0LL;
  }
  return result;
}
