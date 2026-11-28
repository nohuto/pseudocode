/*
 * XREFs of ??0CBitBucketPropertyStore@@AEAA@PEAVCBitBucket@@@Z @ 0x1800219CC
 * Callers:
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180021924 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     <none>
 */

CBitBucketPropertyStore *__fastcall CBitBucketPropertyStore::CBitBucketPropertyStore(
        CBitBucketPropertyStore *this,
        struct CBitBucket *a2)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
