/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1803E8CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x1803E8A40 (--1CBitBucketData@@EEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  CBitBucketData::~CBitBucketData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x848);
  return this;
}
