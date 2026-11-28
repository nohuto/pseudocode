/*
 * XREFs of ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x180147468
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x180147420 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18006DC80 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketPropertyStore::~CBitBucketPropertyStore(CBitBucketPropertyStore *this)
{
  CBitBucket *v2; // rcx

  *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v2 = (CBitBucket *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CBitBucket::Release(v2);
  ILFree(*((LPITEMIDLIST *)this + 4));
}
