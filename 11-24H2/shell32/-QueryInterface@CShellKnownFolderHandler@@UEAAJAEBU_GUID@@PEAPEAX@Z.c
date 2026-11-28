/*
 * XREFs of ?QueryInterface@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804235B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellKnownFolderHandler::QueryInterface(
        CShellKnownFolderHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180640630, a2, a3);
}
