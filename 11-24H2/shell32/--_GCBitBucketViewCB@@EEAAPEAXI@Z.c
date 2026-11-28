/*
 * XREFs of ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1803E0BDC
 * Callers:
 *     ??_ECBitBucketViewCB@@GCI@EAAPEAXI@Z @ 0x1803E0B10 (--_ECBitBucketViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x1803E0A50 (--1CBitBucketViewCB@@EEAA@XZ.c)
 */

CBitBucketViewCB *__fastcall CBitBucketViewCB::`scalar deleting destructor'(CBitBucketViewCB *this, char a2)
{
  CBitBucketViewCB::~CBitBucketViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
