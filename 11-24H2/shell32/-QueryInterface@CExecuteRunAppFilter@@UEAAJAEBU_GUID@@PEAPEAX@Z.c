/*
 * XREFs of ?QueryInterface@CExecuteRunAppFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E4180
 * Callers:
 *     ?QueryInterface@CExecuteRunAppFilter@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180584F80 (-QueryInterface@CExecuteRunAppFilter@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteRunAppFilter@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180584F90 (-QueryInterface@CExecuteRunAppFilter@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteRunAppFilter::QueryInterface(CExecuteRunAppFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806141D0, a2, a3);
}
