/*
 * XREFs of VfIrpDatabaseEntryFindAndLock
 * Callers:
 *     IovCancelIrp
 *     IovFreeIrpPrivate
 *     IovpCallDriver1
 *     IovpCheckIrpForCriticalTracking
 *     IovpCompleteRequest1
 *     VfIoInitializeIrp
 *     VfIrpDatabaseEntryInsertAndLock
 *     VfIrpWatermark
 *     VfPacketFindAndLock
 *     VfPendingMoreProcessingRequired
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     VfIrpDatabaseEntryReleaseLock
 *     VfUtilAddressRangeFitNoLock
 *     ViIrpDatabaseAcquireLockShared
 *     ViIrpDatabaseFindPointer
 *     ViIrpDatabaseReleaseLockShared
 */

__int64 __fastcall VfIrpDatabaseEntryFindAndLock(unsigned __int64 a1)
{
  __int64 v1; // rdi
  volatile signed __int32 *Pointer; // rax
  KIRQL v5; // bl
  KIRQL v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v6 = 0;
  if ( VfIrpDatabaseInitialized
    && (unsigned int)VfUtilAddressRangeFitNoLock(
                       (unsigned __int64 *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (a1 >> 12))),
                       a1,
                       a1 + 208) )
  {
    ViIrpDatabaseAcquireLockShared(&v6);
    Pointer = (volatile signed __int32 *)ViIrpDatabaseFindPointer(a1);
    v1 = (__int64)Pointer;
    if ( Pointer )
    {
      _InterlockedIncrement(Pointer + 5);
      v5 = v6;
      ViIrpDatabaseReleaseLockShared(v6);
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 8));
      *(_BYTE *)(v1 + 16) = v5;
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 20));
      if ( !*(_DWORD *)(v1 + 24) )
      {
        VfIrpDatabaseEntryReleaseLock(v1);
        return 0LL;
      }
    }
    else
    {
      ViIrpDatabaseReleaseLockShared(v6);
    }
  }
  return v1;
}
