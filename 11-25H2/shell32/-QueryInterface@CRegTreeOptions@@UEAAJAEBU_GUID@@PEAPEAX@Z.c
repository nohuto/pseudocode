/*
 * XREFs of ?QueryInterface@CRegTreeOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180449D60
 * Callers:
 *     ?QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180449D80 (-QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegTreeOptions::QueryInterface(CRegTreeOptions *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180657DF0, a2, a3);
}
