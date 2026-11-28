/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1803E8CFC
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z @ 0x1803E8CA0 (--_ECBitBucketDropTarget@@G7EAAPEAXI@Z.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1803EA950 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x1803E8A94 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(
        CBitBucketDropTarget *this,
        char a2)
{
  CBitBucketDropTarget::~CBitBucketDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
