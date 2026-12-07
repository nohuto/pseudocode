/*
 * XREFs of ?QueryInterface@CDelegateFolderBaseNoUI@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::QueryInterface(
        CDelegateFolderBaseNoUI *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18065ABF0, a2, a3);
}
