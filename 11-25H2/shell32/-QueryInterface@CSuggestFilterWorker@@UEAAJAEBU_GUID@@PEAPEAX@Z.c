/*
 * XREFs of ?QueryInterface@CSuggestFilterWorker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180445C90
 * Callers:
 *     ?QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180445CB0 (-QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSuggestFilterWorker::QueryInterface(CSuggestFilterWorker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180657D60, a2, a3);
}
