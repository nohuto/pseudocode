/*
 * XREFs of ??$Make@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@@12@XZ @ 0x180187FDC
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@QEAA@XZ @ 0x1801892F4 (--0TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping,>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping((SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping *)v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
