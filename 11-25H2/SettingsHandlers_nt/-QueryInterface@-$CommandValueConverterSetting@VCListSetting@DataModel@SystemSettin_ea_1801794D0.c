/*
 * XREFs of ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801794D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::QueryInterface(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 16),
           a2,
           a3);
}
