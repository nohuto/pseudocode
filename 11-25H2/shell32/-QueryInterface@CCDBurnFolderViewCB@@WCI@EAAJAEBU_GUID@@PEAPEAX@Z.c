/*
 * XREFs of ?QueryInterface@CCDBurnFolderViewCB@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180308E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderViewCB::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSharePointViewFVCB::QueryInterface((CSharePointViewFVCB *)(a1 - 40), a2, a3);
}
