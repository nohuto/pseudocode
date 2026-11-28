/*
 * XREFs of ??$Make@VCMouseControlPanelLinkHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseControlPanelLinkHandler@Input@SystemSettings@@@12@XZ @ 0x1801B9314
 * Callers:
 *     ?CreateInstance@CMouseControlPanelLinkHandler@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801BD340 (-CreateInstance@CMouseControlPanelLinkHandler@Input@SystemSettings@@SAJPEBUSettingDBItem@DataMod.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ??0CMouseControlPanelLinkHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801BAC50 (--0CMouseControlPanelLinkHandler@Input@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CMouseControlPanelLinkHandler,>(__int64 *a1)
{
  void *v2; // rax
  SystemSettings::Input::CMouseControlPanelLinkHandler *v3; // rdi
  volatile int *v4; // rdx
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v3 = (SystemSettings::Input::CMouseControlPanelLinkHandler *)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v5 = SystemSettings::Input::CMouseControlPanelLinkHandler::CMouseControlPanelLinkHandler(v3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v4);
    *a1 = v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return a1;
}
