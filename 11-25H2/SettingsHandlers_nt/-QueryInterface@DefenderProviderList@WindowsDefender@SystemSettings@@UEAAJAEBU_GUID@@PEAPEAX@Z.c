/*
 * XREFs of ?QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800505A0
 * Callers:
 *     ?CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006B880 (-CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 *     ?QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CA80 (-QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID.c)
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CA90 (-QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CAA0 (-QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CAB0 (-QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CAC0 (-QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCI@EAAJAEBU_GUID@@PEA.c)
 *     ??$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEBI$$QEAPEAG@Z @ 0x1800BEE1C (--$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Mi.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D84F8 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?CreateInstance@EISystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180119EE0 (-CreateInstance@EISystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 *     ?CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18011DED0 (-CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSe.c)
 *     ?CreateInstance@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18014E4B0 (-CreateInstance@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIte.c)
 *     ?CreateInstance@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18014E540 (-CreateInstance@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 *     ?CreateInstance@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18014E5D0 (-CreateInstance@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 *     ?CreateInstance@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18014E920 (-CreateInstance@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 *     ?CreateInstance@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18014E9B0 (-CreateInstance@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 *     ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179450 (-QueryInterface@-$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataMode.c)
 *     ?CreateInstance@CMouseControlPanelLinkHandler@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1802185A0 (-CreateInstance@CMouseControlPanelLinkHandler@Input@SystemSettings@@SAJPEBUSettingDBItem@DataMod.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UISettingItemTelemetry@DataModel@SystemSettings@@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005069C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UISettingItemTelemetry@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  int CanCastTo; // edi

  v3 = 0;
  *a3 = 0LL;
  if ( (*(_QWORD *)&a2->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
     || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (a2->Data1 != -1350114592
     || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
     || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
     || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4]) )
  {
    if ( a2->Data1 == 1086339020
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4[4]
      || (this = (SystemSettings::WindowsDefender::DefenderProviderList *)((char *)this + 8), a2->Data1 == 56)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::CanCastTo((char *)this + 8);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  *a3 = this;
  (*(void (__fastcall **)(SystemSettings::WindowsDefender::DefenderProviderList *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}
