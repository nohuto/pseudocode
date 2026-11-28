/*
 * XREFs of ?QueryInterface@CAutoplayDeviceHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FA590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayDeviceHandler::QueryInterface(
        CAutoplayDeviceHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18063FD10, a2, a3);
}
