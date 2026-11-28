/*
 * XREFs of ?QueryInterface@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042BA30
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
  return QISearch(this, &stru_180657A80, a2, a3);
}
