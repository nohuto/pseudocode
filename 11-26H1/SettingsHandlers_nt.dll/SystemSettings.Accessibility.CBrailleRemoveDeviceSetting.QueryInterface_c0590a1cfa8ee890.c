/*
 * XREFs of ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 32),
           a2,
           a3);
}
