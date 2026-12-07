/*
 * XREFs of ??$Make@VCReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CReadingAssistBackgroundColorSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::DataModel::CReadingAssistBackgroundColorSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CReadingAssistBackgroundColorSetting,>(
        SystemSettings::DataModel::CReadingAssistBackgroundColorSetting **a1)
{
  SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *v2; // rax
  SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *v3; // rdi
  SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *v4; // rdi
  SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *)operator new(
                                                                            224LL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xE0uLL);
    v4 = SystemSettings::DataModel::CReadingAssistBackgroundColorSetting::CReadingAssistBackgroundColorSetting(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CReadingAssistBackgroundColorSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
