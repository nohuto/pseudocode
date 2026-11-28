/*
 * XREFs of ?QueryInterface@CRegTreeOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043DE90
 * Callers:
 *     ?QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043DEB0 (-QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegTreeOptions::QueryInterface(CRegTreeOptions *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806409D0, a2, a3);
}
