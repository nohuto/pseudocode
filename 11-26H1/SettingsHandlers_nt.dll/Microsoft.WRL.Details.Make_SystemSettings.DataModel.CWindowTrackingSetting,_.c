/*
 * XREFs of ??$Make@VCWindowTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowTrackingSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CWindowTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CWindowTrackingSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::DataModel::CWindowTrackingSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CWindowTrackingSetting,>(
        SystemSettings::DataModel::CWindowTrackingSetting **a1)
{
  SystemSettings::DataModel::CWindowTrackingSetting *v2; // rax
  SystemSettings::DataModel::CWindowTrackingSetting *v3; // rdi
  SystemSettings::DataModel::CWindowTrackingSetting *v4; // rdi
  SystemSettings::DataModel::CWindowTrackingSetting *v6; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CWindowTrackingSetting *v7; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CWindowTrackingSetting *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CWindowTrackingSetting *)operator new(
                                                              248LL,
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
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CWindowTrackingSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
