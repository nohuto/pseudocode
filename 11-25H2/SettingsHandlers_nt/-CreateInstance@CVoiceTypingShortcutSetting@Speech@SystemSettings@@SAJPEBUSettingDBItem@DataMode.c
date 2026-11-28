/*
 * XREFs of ?CreateInstance@CVoiceTypingShortcutSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180129AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$Make@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@@12@XZ @ 0x180126264 (--$Make@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?InitializeRegistryWatcher@CVoiceTypingShortcutSetting@Speech@SystemSettings@@AEAAJXZ @ 0x18012AD88 (-InitializeRegistryWatcher@CVoiceTypingShortcutSetting@Speech@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::CVoiceTypingShortcutSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Speech::CVoiceTypingShortcutSetting,>((__int64 *)&v8);
  v4 = v8;
  if ( v8 )
  {
    if ( a1 )
      *((_QWORD *)v8 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v4 + 12) = a1;
    v6 = SystemSettings::Speech::CVoiceTypingShortcutSetting::InitializeRegistryWatcher(v4);
    v7 = v6;
    if ( v6 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(SystemSettings::Speech::CVoiceTypingShortcutSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v4)(
             v4,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v6);
    (*(void (__fastcall **)(SystemSettings::Speech::CVoiceTypingShortcutSetting *))(*(_QWORD *)v4 + 16LL))(v4);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
