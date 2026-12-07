/*
 * XREFs of ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::QueryInterface(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 40),
           a2,
           a3);
}
