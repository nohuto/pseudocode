/*
 * XREFs of ??$Make@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@@12@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping,>(
        SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping **a1)
{
  void *v2; // rax
  SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping *v3; // rdi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping((SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
