/*
 * XREFs of ??_GCBitBucketViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECBitBucketViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CBitBucketViewCB@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBitBucketViewCB *__fastcall CBitBucketViewCB::`scalar deleting destructor'(CBitBucketViewCB *this, char a2)
{
  CBitBucketViewCB::~CBitBucketViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
