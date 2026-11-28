/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x180147420
 * Callers:
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18001E694 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x1803EA9A0 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 * Callees:
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x180147468 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CBitBucketPropertyStore::~CBitBucketPropertyStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
