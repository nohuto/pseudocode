/*
 * XREFs of _lambda_31634b383f9e039c459c0ade81bce228_::operator()
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 **__fastcall lambda_31634b383f9e039c459c0ade81bce228_::operator()(
        __int64 a1,
        volatile signed __int32 **a2)
{
  wil::details::in1diag3 *v3; // rcx
  volatile signed __int32 *v4; // rax
  _OWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64517893>::GetImpl'::`2'::impl) )
  {
    if ( v7 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v7 + 2)) )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    }
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>>::ensure_data(&v7)
    + 41) = 3;
    tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>>::start(
      &v7,
      v6);
    v4 = v7;
    v7 = 0LL;
    *a2 = v4;
  }
  else
  {
    *a2 = 0LL;
    *a2 = 0LL;
    tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>>::start(
      a2,
      v6);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>,wil::err_returncode_policy>(&v7);
  return a2;
}
