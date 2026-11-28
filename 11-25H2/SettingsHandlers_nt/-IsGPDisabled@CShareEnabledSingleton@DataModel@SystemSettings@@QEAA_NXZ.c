/*
 * XREFs of ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180116748
 * Callers:
 *     ?GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180116360 (-GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180116590 (-GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18011671C (-IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180116E80 (-get_IsSetByGroupPolicy@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(
        SystemSettings::DataModel::CShareEnabledSingleton *this,
        const CHAR *a2)
{
  return SHWindowsPolicy(POLID_DisableMFUTracking, a2);
}
