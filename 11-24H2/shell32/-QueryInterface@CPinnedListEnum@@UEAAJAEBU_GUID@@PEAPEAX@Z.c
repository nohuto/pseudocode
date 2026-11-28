/*
 * XREFs of ?QueryInterface@CPinnedListEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPinnedListEnum::QueryInterface(CPinnedListEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805FADF0, a2, a3);
}
