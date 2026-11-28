/*
 * XREFs of ?GetIids@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800360C0
 * Callers:
 *     ?GetIids@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180036160 (-GetIids@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CUserTileAppList@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180036170 (-GetIids@CUserTileAppList@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180036180 (-GetIids@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UISettingsAppNotification@DataModel@SystemSettings@@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180021180 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UISettingsAppNot.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetIids(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax
  __int64 v7; // rcx
  struct _GUID *v8; // r8
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    LODWORD(v10) = 3;
    *v6 = GUID_40c037cc_d8bf_489e_8697_d66baa3221bf;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::FillArrayWithIid(
      v7,
      (unsigned int *)&v10,
      (__int64)v6);
    *a2 = 5;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
