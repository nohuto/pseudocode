/*
 * XREFs of ??$Make@VCReadingAssistFontColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCReadingAssistFontColorSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CReadingAssistFontColorSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CReadingAssistFontColorSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::DataModel::CReadingAssistFontColorSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CReadingAssistFontColorSetting,>(
        SystemSettings::DataModel::CReadingAssistFontColorSetting **a1)
{
  SystemSettings::DataModel::CReadingAssistFontColorSetting *v2; // rax
  SystemSettings::DataModel::CReadingAssistFontColorSetting *v3; // rdi
  SystemSettings::DataModel::CReadingAssistFontColorSetting *v4; // rdi
  SystemSettings::DataModel::CReadingAssistFontColorSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CReadingAssistFontColorSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CReadingAssistFontColorSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CReadingAssistFontColorSetting *)operator new(
                                                                      224LL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xE0uLL);
    v4 = SystemSettings::DataModel::CReadingAssistFontColorSetting::CReadingAssistFontColorSetting(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CReadingAssistFontColorSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
