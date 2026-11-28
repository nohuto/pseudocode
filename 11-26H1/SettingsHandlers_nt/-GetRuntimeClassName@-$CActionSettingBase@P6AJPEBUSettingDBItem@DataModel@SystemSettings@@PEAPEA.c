/*
 * XREFs of ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180037DC0
 * Callers:
 *     ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180037DF0 (-GetRuntimeClassName@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSet_ea_180037DF0.c)
 *     ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180037E00 (-GetRuntimeClassName@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSet_ea_180037E00.c)
 *     ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180037E10 (-GetRuntimeClassName@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSet_ea_180037E10.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CActionSetting", 0x27u, a2);
}
