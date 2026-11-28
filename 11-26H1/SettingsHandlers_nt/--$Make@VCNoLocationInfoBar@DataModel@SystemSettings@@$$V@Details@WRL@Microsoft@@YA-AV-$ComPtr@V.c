/*
 * XREFs of ??$Make@VCNoLocationInfoBar@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNoLocationInfoBar@DataModel@SystemSettings@@@12@XZ @ 0x1800E82E4
 * Callers:
 *     ?CreateInstance@CNoLocationInfoBar@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EB9A0 (-CreateInstance@CNoLocationInfoBar@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CNoLocationInfoBar@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EA75C (--0CNoLocationInfoBar@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNoLocationInfoBar,>(__int64 *a1)
{
  SystemSettings::DataModel::CNoLocationInfoBar *v2; // rax
  SystemSettings::DataModel::CNoLocationInfoBar *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::DataModel::CNoLocationInfoBar *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNoLocationInfoBar *)operator new(
                                                          0xD8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::DataModel::CNoLocationInfoBar::CNoLocationInfoBar(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
