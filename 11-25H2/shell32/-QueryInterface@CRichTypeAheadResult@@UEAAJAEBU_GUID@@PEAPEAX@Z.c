/*
 * XREFs of ?QueryInterface@CRichTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053CA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichTypeAheadResult::QueryInterface(CRichTypeAheadResult *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18065AA10, a2, a3);
}
