/*
 * XREFs of ??$Make@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@@12@XZ @ 0x180126264
 * Callers:
 *     ?CreateInstance@CVoiceTypingShortcutSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180129AE0 (-CreateInstance@CVoiceTypingShortcutSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CVoiceTypingShortcutSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127FE4 (--0CVoiceTypingShortcutSetting@Speech@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Speech::CVoiceTypingShortcutSetting,>(__int64 *a1)
{
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v2; // rax
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::Speech::CVoiceTypingShortcutSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::Speech::CVoiceTypingShortcutSetting *)operator new(
                                                                0xD8uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::Speech::CVoiceTypingShortcutSetting::CVoiceTypingShortcutSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
