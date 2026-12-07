/*
 * XREFs of ??$Make@VCCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString **__fastcall Microsoft::WRL::Details::Make<SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString,>(
        SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString **a1)
{
  void *v2; // rax
  SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString *v3; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(240LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString::CCustomDictionaryUsageInfoString((SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
