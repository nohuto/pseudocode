/*
 * XREFs of ??$Make@VCNoLocationInfoBar@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNoLocationInfoBar@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CNoLocationInfoBar@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CNoLocationInfoBar@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::DataModel::CNoLocationInfoBar **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNoLocationInfoBar,>(
        SystemSettings::DataModel::CNoLocationInfoBar **a1)
{
  SystemSettings::DataModel::CNoLocationInfoBar *v2; // rax
  SystemSettings::DataModel::CNoLocationInfoBar *v3; // rdi
  SystemSettings::DataModel::CNoLocationInfoBar *v4; // rdi
  SystemSettings::DataModel::CNoLocationInfoBar *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNoLocationInfoBar *)operator new(
                                                          216LL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::DataModel::CNoLocationInfoBar::CNoLocationInfoBar(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CNoLocationInfoBar *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
