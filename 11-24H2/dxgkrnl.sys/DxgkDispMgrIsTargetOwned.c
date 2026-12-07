/*
 * XREFs of DxgkDispMgrIsTargetOwned
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainsTarget@DXGDISPLAYMANAGEROBJECT@@QEAA_NU_LUID@@I@Z
 */

char __fastcall DxgkDispMgrIsTargetOwned(DXGDISPLAYMANAGEROBJECT **a1, struct _LUID a2, int a3)
{
  return DXGDISPLAYMANAGEROBJECT::ContainsTarget(*a1, a2, a3);
}
