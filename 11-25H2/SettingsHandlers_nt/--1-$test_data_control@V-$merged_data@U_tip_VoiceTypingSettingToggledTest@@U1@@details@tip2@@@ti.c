/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180128554
 * Callers:
 *     ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18012CAD0 (-SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z @ 0x18012CBF0 (-SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z.c)
 *     _SystemSettings::Speech::CVoiceTypingBooleanSetting::SetValue_::_1_::dtor$1 @ 0x1802D6F59 (_SystemSettings--Speech--CVoiceTypingBooleanSetting--SetValue_--_1_--dtor$1.c)
 *     _SystemSettings::Speech::CVoiceTypingShortcutSetting::SetValue_::_1_::dtor$1 @ 0x1802D6F6B (_SystemSettings--Speech--CVoiceTypingShortcutSetting--SetValue_--_1_--dtor$1.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EC0C0 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18012ECC0 (-reset@-$com_ptr_t@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_re.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>::~test_data_control<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>,wil::err_returncode_policy>(a1);
}
