/*
 * XREFs of ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@2@XZ
 * Callers:
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::start_and_watch_errors(
        volatile signed __int32 **a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 **v5; // rax
  volatile signed __int32 *v6; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 && tip2::details::shared_data<0,0,1>::has_ever_started((__int64)(v4 + 2)) )
  {
    wil::com_ptr_t<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>,wil::err_returncode_policy>::reset(a1);
  }
  v5 = tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::ensure_data(a1);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v5 + 2), &v8);
  *(_QWORD *)a2 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    1);
  v6 = *a1;
  *(_QWORD *)(a2 + 56) = *a1;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 74);
  }
  return a2;
}
