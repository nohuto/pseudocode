/*
 * XREFs of ?QueryInterface@CAutoplayDeviceEventHandlerInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FA570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayDeviceEventHandlerInfo::QueryInterface(
        CAutoplayDeviceEventHandlerInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18063FCF0, a2, a3);
}
