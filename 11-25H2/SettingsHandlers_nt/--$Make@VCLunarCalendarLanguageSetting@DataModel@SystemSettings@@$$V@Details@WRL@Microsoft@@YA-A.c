/*
 * XREFs of ??$Make@VCLunarCalendarLanguageSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLunarCalendarLanguageSetting@DataModel@SystemSettings@@@12@XZ @ 0x18014456C
 * Callers:
 *     ?CreateInstance@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180147960 (-CreateInstance@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180146934 (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLunarCalendarLanguageSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v2; // rax
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLunarCalendarLanguageSetting *)operator new(
                                                                     0x158uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0x158uLL);
    v4 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::CLunarCalendarLanguageSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
