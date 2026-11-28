/*
 * XREFs of ?QueryInterface@CShellIconGlobalSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804631A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellIconGlobalSettings::QueryInterface(
        CShellIconGlobalSettings *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806582C0, a2, a3);
}
