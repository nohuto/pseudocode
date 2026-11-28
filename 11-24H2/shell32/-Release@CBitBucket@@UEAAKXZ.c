/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x18003F120
 * Callers:
 *     CBitBucket_CreateInstance @ 0x18003E500 (CBitBucket_CreateInstance.c)
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x18014EFF8 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x18021C478 (-RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x1803E090C (--1CBitBucketData@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x1803E0960 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x1803E09A8 (--1CBitBucketIncrementalEnum@@UEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x1803E0A50 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x1803E25D0 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x1803E25E0 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x1803E25F0 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x1803E2600 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x1803E2610 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x1803E2620 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x1803E2630 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x1803E2640 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x1803E2650 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1803E3220 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803E3F30 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x18011A35C (--1CBitBucket@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CBitBucket::~CBitBucket(this);
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return v2;
}
