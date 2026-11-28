/*
 * XREFs of ?QueryInterface@CCDBurnGlobalSettingsDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180435860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnGlobalSettingsDialog::QueryInterface(
        CCDBurnGlobalSettingsDialog *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180640870, a2, a3);
}
