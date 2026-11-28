/*
 * XREFs of ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1803E2660
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801294C0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucketDropTarget@@W7EAAKXZ @ 0x1803E2690 (-Release@CBitBucketDropTarget@@W7EAAKXZ.c)
 *     ?Release@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x1803E26A0 (-Release@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1803E0B5C (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Release(CBitBucketDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CBitBucketDropTarget::`scalar deleting destructor'(this, 1);
  return v1;
}
