/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018D600
 * Callers:
 *     ?QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F47F0 (-QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F4800 (-QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F4810 (-QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVersionPropertyStore::QueryInterface(
        CVersionPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18060C540, a2, a3);
}
