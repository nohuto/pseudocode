/*
 * XREFs of ?QueryInterface@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEraseEventHandler::QueryInterface(CEraseEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18063AD50, a2, a3);
}
