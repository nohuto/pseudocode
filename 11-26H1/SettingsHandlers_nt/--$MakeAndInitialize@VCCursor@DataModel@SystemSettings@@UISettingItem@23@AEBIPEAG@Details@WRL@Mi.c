/*
 * XREFs of ??$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEBI$$QEAPEAG@Z @ 0x180069620
 * Callers:
 *     ?GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18006E1D0 (-GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022240 (-QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ??0CCursor@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A134 (--0CCursor@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18006F90C (-OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CCursor,SystemSettings::DataModel::ISettingItem,unsigned int const &,unsigned short *>(
        void **a1,
        int *a2,
        const unsigned __int16 **a3)
{
  void *v6; // rax
  unsigned int Interface; // edi
  SystemSettings::WindowsDefender::DefenderProviderList *v8; // rax
  int v9; // ecx
  SystemSettings::WindowsDefender::DefenderProviderList *v10; // rbx
  const unsigned __int16 *v11; // rdx
  volatile int *v12; // rdx
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = (SystemSettings::WindowsDefender::DefenderProviderList *)SystemSettings::DataModel::CCursor::CCursor((SystemSettings::DataModel::CCursor *)v6);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v14 = 0LL;
    *((_DWORD *)v8 + 54) = v9;
    SystemSettings::DataModel::CCursor::OnCursorFileUpdated(v8, v11);
    Interface = SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
                  v10,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
      (__int64)v10,
      v12);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v14);
  return Interface;
}
