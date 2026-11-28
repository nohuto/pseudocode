/*
 * XREFs of ??1CBitBucketData@@EEAA@XZ @ 0x1803E090C
 * Callers:
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1803E0B20 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003F120 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketData::~CBitBucketData(CBitBucketData *this)
{
  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 264));
  CFSIDLData::~CFSIDLData(this);
}
