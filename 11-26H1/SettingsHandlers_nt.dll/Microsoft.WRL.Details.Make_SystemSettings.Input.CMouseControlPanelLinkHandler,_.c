/*
 * XREFs of ??$Make@VCMouseControlPanelLinkHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseControlPanelLinkHandler@Input@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CMouseControlPanelLinkHandler@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0CMouseControlPanelLinkHandler@Input@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     memset_0
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CMouseControlPanelLinkHandler,>(__int64 *a1)
{
  void *v2; // rax
  SystemSettings::Input::CMouseControlPanelLinkHandler *v3; // rdi
  volatile int *v4; // rdx
  SystemSettings::Input::CMouseControlPanelLinkHandler *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v3 = (SystemSettings::Input::CMouseControlPanelLinkHandler *)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v5 = SystemSettings::Input::CMouseControlPanelLinkHandler::CMouseControlPanelLinkHandler(v3);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v4);
    }
    *a1 = (__int64)v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return a1;
}
