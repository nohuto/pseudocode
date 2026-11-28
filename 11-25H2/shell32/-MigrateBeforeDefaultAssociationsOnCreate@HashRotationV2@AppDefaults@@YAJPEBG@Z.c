/*
 * XREFs of ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z @ 0x1805F824C
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1805E2F70 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x1800B24F8 (SHGetUserSid.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180112594 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180179860 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1801C1630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805F7ACC (--1-$com_ptr_t@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805F7BC4 (--1-$test_data_control@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDef.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805F7BFC (--1-$test_watcher@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@1@XZ @ 0x1805F7C30 (--C-$tip_test@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U1.c)
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z @ 0x1805F83C0 (-MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV-$tip_test@V-$merged_data@U_tip_HashR.c)
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@2@XZ @ 0x1805F9080 (-start_and_watch_errors@-$tip_test@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotat.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppDefaults::HashRotationV2::MigrateBeforeDefaultAssociationsOnCreate(
        AppDefaults::HashRotationV2 *this,
        const unsigned __int16 *a2)
{
  char IsEnabled; // bl
  void **v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  AppDefaults::HashRotationV2 *v9; // [rsp+28h] [rbp-29h] BYREF
  void *v10[2]; // [rsp+30h] [rbp-21h] BYREF
  char v11; // [rsp+40h] [rbp-11h]
  void *v12[2]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v13[64]; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v12[0] = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                (__int64)v12,
                (__int64 *)v10)
           + 276) = IsEnabled;
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(v10);
  tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::start_and_watch_errors(
    v12,
    v13);
  v10[1] = v12;
  v11 = 1;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
                 (__int64)v12,
                 (__int64 *)v10)
            + 272) = 4;
  tip2::test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>(v10);
  v9 = 0LL;
  if ( this && *(_WORD *)this )
    goto LABEL_8;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v9);
  v6 = SHGetUserSid(v5, (LPWSTR *)v4);
  if ( v6 >= 0 )
    this = v9;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B1,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
      (const char *)(unsigned int)v6);
  if ( this && *(_WORD *)this )
  {
LABEL_8:
    v7 = AppDefaults::HashRotationV2::MigrateIfNecessary(this, v12);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1BA,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
        (const char *)(unsigned int)v7);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)v12);
  tip2::test_watcher<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::~test_watcher<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>((__int64)v13);
  wil::com_ptr_t<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>,wil::err_returncode_policy>(v12);
  return 0LL;
}
