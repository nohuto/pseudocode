/*
 * XREFs of ??$Make@VCWindowTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowTrackingSetting@DataModel@SystemSettings@@@12@XZ @ 0x180069200
 * Callers:
 *     ?CreateInstance@CWindowTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006C7B0 (-CreateInstance@CWindowTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CWindowTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A7E8 (--0CWindowTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CWindowTrackingSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CWindowTrackingSetting *v2; // rax
  SystemSettings::DataModel::CWindowTrackingSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::DataModel::CWindowTrackingSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CWindowTrackingSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CWindowTrackingSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CWindowTrackingSetting *)operator new(
                                                              0xF8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xF8uLL);
    v4 = SystemSettings::DataModel::CWindowTrackingSetting::CWindowTrackingSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
