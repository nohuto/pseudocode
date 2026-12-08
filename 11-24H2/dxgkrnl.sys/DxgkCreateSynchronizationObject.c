/*
 * XREFs of DxgkCreateSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 */

__int64 __fastcall DxgkCreateSynchronizationObject(ULONG64 a1)
{
  return DxgkCreateSynchronizationObjectImpl((struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 *)a1, 1u, 1LL, 0LL, 0LL);
}
