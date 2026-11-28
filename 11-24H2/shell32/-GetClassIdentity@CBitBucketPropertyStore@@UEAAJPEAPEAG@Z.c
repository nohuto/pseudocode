/*
 * XREFs of ?GetClassIdentity@CBitBucketPropertyStore@@UEAAJPEAPEAG@Z @ 0x1803E1A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketPropertyStore::GetClassIdentity(CBitBucketPropertyStore *this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"BitBucketPropStore", a2);
}
