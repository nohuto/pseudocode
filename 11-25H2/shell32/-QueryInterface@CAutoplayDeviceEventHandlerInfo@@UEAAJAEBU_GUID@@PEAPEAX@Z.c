/*
 * XREFs of ?QueryInterface@CAutoplayDeviceEventHandlerInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180402990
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
  return QISearch(this, &stru_180657140, a2, a3);
}
