/*
 * XREFs of ??_GCBitBucketIncrementalEnum@@UEAAPEAXI@Z @ 0x1803E0BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x1803E09A8 (--1CBitBucketIncrementalEnum@@UEAA@XZ.c)
 */

CBitBucketIncrementalEnum *__fastcall CBitBucketIncrementalEnum::`scalar deleting destructor'(
        CBitBucketIncrementalEnum *this,
        char a2)
{
  CBitBucketIncrementalEnum::~CBitBucketIncrementalEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
