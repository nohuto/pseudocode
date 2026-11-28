/*
 * XREFs of ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18012CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18008FCD0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800EBD10 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EBFC4 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??$VoiceTypingBooleanSettingChanged@AEBQEBGAEA_NAEAJ@VoiceTypingSettingsTelemetry@@SAXAEBQEBGAEA_NAEAJ@Z @ 0x180126958 (--$VoiceTypingBooleanSettingChanged@AEBQEBGAEA_NAEAJ@VoiceTypingSettingsTelemetry@@SAXAEBQEBGAEA.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x180127964 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@de.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180128554 (--1-$test_data_control@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@ti.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801285B4 (--1-$test_watcher@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::CVoiceTypingBooleanSetting::SetValue(
        SystemSettings::Speech::CVoiceTypingBooleanSetting *this,
        char a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // esi
  volatile signed __int32 *v5; // rbx
  __int64 v6; // r8
  char *v7; // rdi
  unsigned int v9; // [rsp+20h] [rbp-88h] BYREF
  char *v10; // [rsp+28h] [rbp-80h]
  char v11[8]; // [rsp+30h] [rbp-78h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v13[56]; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 *v14; // [rsp+78h] [rbp-30h]

  v2 = a2;
  v11[0] = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>>((struct wil::details::IFailureCallback *)v13);
  v4 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, v2);
  v9 = v4;
  v5 = v14;
  v12 = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 78);
    v4 = v9;
    v2 = v11[0];
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v5 + 2));
  try
  {
    *((_BYTE *)v5 + 304) = v2;
    *((_DWORD *)v5 + 77) = v4;
    v7 = (char *)this + 88;
    v10 = (char *)this + 88;
    std::wstring::assign((_QWORD *)v5 + 34, *(_WORD **)(*((_QWORD *)this + 11) + 48LL), v6);
  }
  catch ( std::bad_alloc )
  {
    v4 = v9;
    v7 = v10;
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>::~test_data_control<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>((void **)&v12);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v14 + 2));
  VoiceTypingSettingsTelemetry::VoiceTypingBooleanSettingChanged<unsigned short const * const &,bool &,long &>(
    (const WCHAR **)(*(_QWORD *)v7 + 48LL),
    v11,
    (int *)&v9);
  tip2::test_watcher<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>::~test_watcher<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>((__int64)v13);
  return v4;
}
