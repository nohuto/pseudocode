/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x18006DC80
 * Callers:
 *     CBitBucket_CreateInstance @ 0x18006D060 (CBitBucket_CreateInstance.c)
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x180147468 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x180219628 (-RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x1803E8A40 (--1CBitBucketData@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x1803E8A94 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x1803E8ADC (--1CBitBucketIncrementalEnum@@UEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x1803E8B84 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x1803EA8C0 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x1803EA8D0 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x1803EA8E0 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x1803EA8F0 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x1803EA900 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x1803EA910 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x1803EA920 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x1803EA930 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x1803EA940 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1803EB580 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803EC2B0 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x180114A9C (--1CBitBucket@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
