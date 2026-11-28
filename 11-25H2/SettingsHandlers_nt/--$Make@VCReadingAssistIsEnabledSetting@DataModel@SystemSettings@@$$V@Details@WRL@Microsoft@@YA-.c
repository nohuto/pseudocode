/*
 * XREFs of ??$Make@VCReadingAssistIsEnabledSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCReadingAssistIsEnabledSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800961D8
 * Callers:
 *     ?CreateInstance@CReadingAssistIsEnabledSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180099CD0 (-CreateInstance@CReadingAssistIsEnabledSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CReadingAssistIsEnabledSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097B48 (--0CReadingAssistIsEnabledSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CReadingAssistIsEnabledSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CReadingAssistIsEnabledSetting *v2; // rax
  SystemSettings::DataModel::CReadingAssistIsEnabledSetting *v3; // rdi
  __int64 IsEnabledSetting; // rdi
  SystemSettings::DataModel::CReadingAssistIsEnabledSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CReadingAssistIsEnabledSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CReadingAssistIsEnabledSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CReadingAssistIsEnabledSetting *)operator new(
                                                                      0xD0uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xD0uLL);
    IsEnabledSetting = SystemSettings::DataModel::CReadingAssistIsEnabledSetting::CReadingAssistIsEnabledSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsEnabledSetting;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
