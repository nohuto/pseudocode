/*
 * XREFs of ??$Make@VCNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting,>(
        SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting **a1)
{
  SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting *v2; // rax
  SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting *v3; // rdi
  SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting *v4; // rdi
  SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting *)operator new(
                                                                                 216LL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting::CNarratorLaunchNarratorUpdatesLinkSetting(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
