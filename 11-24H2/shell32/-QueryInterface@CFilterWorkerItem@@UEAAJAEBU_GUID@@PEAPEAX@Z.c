/*
 * XREFs of ?QueryInterface@CFilterWorkerItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180439DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterWorkerItem::QueryInterface(CFilterWorkerItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180640900, a2, a3);
}
