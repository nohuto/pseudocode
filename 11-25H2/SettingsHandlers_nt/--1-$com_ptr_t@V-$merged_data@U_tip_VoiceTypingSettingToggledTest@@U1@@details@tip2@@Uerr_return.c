/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180128394
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x180127964 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@de.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180128554 (--1-$test_data_control@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@ti.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801285B4 (--1-$test_watcher@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18012EF60 (-start@-$tip_test@V-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@@tip2@@Q.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@AEAAKXZ @ 0x18012C3D0 (-Release@-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>::Release(v1);
  return result;
}
