/*
 * XREFs of ??$Make@VCMousePointerShadowSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMousePointerShadowSetting@DataModel@SystemSettings@@@12@XZ @ 0x180068FB4
 * Callers:
 *     ?CreateInstance@CMousePointerShadowSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006C550 (-CreateInstance@CMousePointerShadowSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CMousePointerShadowSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A5FC (--0CMousePointerShadowSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMousePointerShadowSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CMousePointerShadowSetting *v2; // rax
  SystemSettings::DataModel::CMousePointerShadowSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::DataModel::CMousePointerShadowSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMousePointerShadowSetting *)operator new(
                                                                  0xD0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::DataModel::CMousePointerShadowSetting::CMousePointerShadowSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
