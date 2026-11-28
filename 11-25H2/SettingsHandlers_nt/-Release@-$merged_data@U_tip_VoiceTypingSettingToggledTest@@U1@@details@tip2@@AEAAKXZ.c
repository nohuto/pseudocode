/*
 * XREFs of ?Release@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@AEAAKXZ @ 0x18012C3D0
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180128394 (--1-$com_ptr_t@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_return.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18012ECC0 (-reset@-$com_ptr_t@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_re.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18012EF60 (-start@-$tip_test@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@Q.c)
 * Callees:
 *     ??1?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801284BC (--1-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 78);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>::~merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>((__int64)pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
