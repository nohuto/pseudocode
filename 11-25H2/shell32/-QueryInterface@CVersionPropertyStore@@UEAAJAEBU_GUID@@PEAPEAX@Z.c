/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180186070
 * Callers:
 *     ?QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FCC10 (-QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FCC20 (-QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FCC30 (-QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVersionPropertyStore::QueryInterface(
        CVersionPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180622EE0, a2, a3);
}
