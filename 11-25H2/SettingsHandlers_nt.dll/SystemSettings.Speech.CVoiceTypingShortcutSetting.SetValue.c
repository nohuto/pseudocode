/*
 * XREFs of ?SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$VoiceTypingShortcutSettingChanged@AEAKAEAJ@VoiceTypingSettingsTelemetry@@SAXAEAKAEAJ@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?SetValue@CRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::CVoiceTypingShortcutSetting::SetValue(
        SystemSettings::Speech::CVoiceTypingShortcutSetting *this,
        unsigned int a2)
{
  unsigned int v4; // edi
  volatile signed __int32 *v5; // rbx
  __int64 v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-70h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[56]; // [rsp+40h] [rbp-58h] BYREF
  volatile signed __int32 *v12; // [rsp+78h] [rbp-20h]

  v9 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>>((struct wil::details::IFailureCallback *)v11);
  v4 = SystemSettings::DataModel::CRegDwordRangeSetting::SetValue(this, a2);
  v8 = v4;
  v5 = v12;
  v10 = v12;
  if ( v12 )
  {
    _InterlockedIncrement(v12 + 78);
    v4 = v8;
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v5 + 2));
  try
  {
    *((_BYTE *)v5 + 304) = 1;
    *((_DWORD *)v5 + 77) = v4;
    std::wstring::assign((_QWORD *)v5 + 34, *(_WORD **)(*((_QWORD *)this + 11) + 56LL), v6);
  }
  catch ( std::bad_alloc )
  {
    v4 = v8;
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>::~test_data_control<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>(&v10);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v12 + 2));
  VoiceTypingSettingsTelemetry::VoiceTypingShortcutSettingChanged<unsigned long &,long &>((int *)&v9, (int *)&v8);
  tip2::test_watcher<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>::~test_watcher<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>((__int64)v11);
  return v4;
}
