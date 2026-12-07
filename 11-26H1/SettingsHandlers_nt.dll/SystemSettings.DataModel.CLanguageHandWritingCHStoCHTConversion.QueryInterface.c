/*
 * XREFs of ?QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 8),
           a2,
           a3);
}
