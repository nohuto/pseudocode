/*
 * XREFs of ??$Make@VCRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C95D0
 * Callers:
 *     ?CreateInstance@CRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CA3D0 (-CreateInstance@CRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettin.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076C18 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

RTL_SRWLOCK **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRegBoolSetting,>(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(v3);
    if ( *a1 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)->Ptr + 2))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
