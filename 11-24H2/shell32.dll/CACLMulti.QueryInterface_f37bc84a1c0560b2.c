/*
 * XREFs of ?QueryInterface@CACLMulti@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMulti::QueryInterface(CACLMulti *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180640A00, a2, a3);
}
