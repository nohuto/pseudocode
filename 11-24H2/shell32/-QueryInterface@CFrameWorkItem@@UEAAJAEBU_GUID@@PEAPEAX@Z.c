/*
 * XREFs of ?QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B93D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameWorkItem::QueryInterface(CFrameWorkItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18060F078, a2, a3);
}
