/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(CACLIShellFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627BA0, a2, a3);
}
