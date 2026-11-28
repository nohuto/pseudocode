/*
 * XREFs of ?QueryInterface@CDeviceEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CC040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceEventHandler::QueryInterface(CDeviceEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180610C60, a2, a3);
}
