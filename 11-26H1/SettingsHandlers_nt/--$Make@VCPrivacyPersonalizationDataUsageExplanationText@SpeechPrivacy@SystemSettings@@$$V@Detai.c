/*
 * XREFs of ??$Make@VCPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@@12@XZ @ 0x1800CC910
 * Callers:
 *     ?CreateInstance@CPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800CD3F0 (-CreateInstance@CPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@SA.c)
 *     ?CreateInstance@CSpeechTextToSpeechExplanationText@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800D4A80 (-CreateInstance@CSpeechTextToSpeechExplanationText@Speech@SystemSettings@@SAJPEBUSettingDBItem@D.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180058A54 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

SystemSettings::DataModel::CDisplayStringSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::SpeechPrivacy::CPrivacyPersonalizationDataUsageExplanationText,>(
        SystemSettings::DataModel::CDisplayStringSetting **a1)
{
  SystemSettings::DataModel::CDisplayStringSetting *v2; // rax
  SystemSettings::DataModel::CDisplayStringSetting *v3; // rbx
  SystemSettings::DataModel::CDisplayStringSetting *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDisplayStringSetting *)operator new(
                                                             0xD0uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(v3);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CDisplayStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CDisplayStringSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v5);
  return a1;
}
