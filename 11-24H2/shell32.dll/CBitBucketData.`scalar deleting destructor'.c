/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitBucketData@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  CBitBucketData::~CBitBucketData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x848);
  }
  return this;
}
