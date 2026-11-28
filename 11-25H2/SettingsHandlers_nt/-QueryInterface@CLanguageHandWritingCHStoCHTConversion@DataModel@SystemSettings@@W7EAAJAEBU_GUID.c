/*
 * XREFs of ?QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 8),
           a2,
           a3);
}
