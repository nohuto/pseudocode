/*
 * XREFs of ?QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCDBurnFolderViewCB::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSharePointViewFVCB::QueryInterface((CSharePointViewFVCB *)(a1 - 24), a2, a3);
}
