/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D1C20
 * Callers:
 *     ?QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440150 (-QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440160 (-QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440170 (-QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440180 (-QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440190 (-QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804401A0 (-QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(CACLIShellFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806111D0, a2, a3);
}
