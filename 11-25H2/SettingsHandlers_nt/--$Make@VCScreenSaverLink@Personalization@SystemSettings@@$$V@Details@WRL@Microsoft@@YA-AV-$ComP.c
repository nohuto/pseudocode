/*
 * XREFs of ??$Make@VCScreenSaverLink@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScreenSaverLink@Personalization@SystemSettings@@@12@XZ @ 0x18019A3DC
 * Callers:
 *     ?CreateInstance@CScreenSaverLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18019B970 (-CreateInstance@CScreenSaverLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ @ 0x180185B20 (--0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

SystemSettings::DataModel::LaunchControlPanelSettingByExecutable **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CScreenSaverLink,>(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable **a1)
{
  SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *v2; // rax
  SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *v3; // rbx
  SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *)operator new(
                                                                             0xD8uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::LaunchControlPanelSettingByExecutable(v3);
    *(_QWORD *)v3 = &SystemSettings::Personalization::CScreenSaverLink::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v5);
  return a1;
}
