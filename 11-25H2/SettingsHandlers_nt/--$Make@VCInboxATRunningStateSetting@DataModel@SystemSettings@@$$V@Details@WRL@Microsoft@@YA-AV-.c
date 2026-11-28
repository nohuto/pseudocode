/*
 * XREFs of ??$Make@VCInboxATRunningStateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInboxATRunningStateSetting@DataModel@SystemSettings@@@12@XZ @ 0x18009526C
 * Callers:
 *     ?CreateInstance@CInboxATRunningStateSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180098FE0 (-CreateInstance@CInboxATRunningStateSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EED5C (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CInBoxATBoolStateSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInboxATRunningStateSetting,>(
        SystemSettings::DataModel::CInBoxATBoolStateSetting **a1)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting *v2; // rax
  SystemSettings::DataModel::CInBoxATBoolStateSetting *v3; // rbx
  SystemSettings::DataModel::CInBoxATBoolStateSetting *v5; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CInBoxATBoolStateSetting *v6; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CInBoxATBoolStateSetting *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CInBoxATBoolStateSetting *)operator new(
                                                                0xF8uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    memset_0(v2, 0, 0xF8uLL);
    SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(v3);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CInboxATRunningStateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::DataModel::CInboxATRunningStateSetting::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v5);
  return a1;
}
