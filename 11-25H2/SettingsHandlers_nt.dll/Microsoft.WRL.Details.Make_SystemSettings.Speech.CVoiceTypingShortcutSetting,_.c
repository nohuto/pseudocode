/*
 * XREFs of ??$Make@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CVoiceTypingShortcutSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0CVoiceTypingShortcutSetting@Speech@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::Speech::CVoiceTypingShortcutSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Speech::CVoiceTypingShortcutSetting,>(
        SystemSettings::Speech::CVoiceTypingShortcutSetting **a1)
{
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v2; // rax
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v3; // rdi
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v4; // rdi
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::Speech::CVoiceTypingShortcutSetting *)operator new(
                                                                216LL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::Speech::CVoiceTypingShortcutSetting::CVoiceTypingShortcutSetting(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Speech::CVoiceTypingShortcutSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
