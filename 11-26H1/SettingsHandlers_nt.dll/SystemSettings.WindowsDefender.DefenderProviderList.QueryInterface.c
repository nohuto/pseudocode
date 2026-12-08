/*
 * XREFs of ?QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEBI$$QEAPEAG@Z
 *     ?CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 *     ?CreateInstance@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 *     ?CreateInstance@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 *     ?CreateInstance@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 *     ?CreateInstance@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 *     ?CreateInstance@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 *     ?CreateInstance@CMouseControlPanelLinkHandler@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 *     ?CreateInstance@EISystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 *     ?CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UISettingItem@DataModel@SystemSettings@@UIWeakReferenceSource@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        const struct _GUID *a2,
        void **a3)
{
  struct _GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID((struct _GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,SystemSettings::DataModel::ISettingItem,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  return (unsigned int)CanCastTo;
}
