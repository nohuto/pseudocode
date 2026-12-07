/*
 * XREFs of VfIrpDatabaseCheckExFreePool
 * Callers:
 *     VfPoolCheckIncorrectFreeApi
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfUtilAddressRangeFitNoLock
 *     ViIrpDatabaseAcquireLockShared
 *     ViIrpDatabaseFindPointer
 *     ViIrpDatabaseReleaseLockShared
 */

void __fastcall VfIrpDatabaseCheckExFreePool(ULONG_PTR BugCheckParameter2)
{
  _QWORD *Pointer; // rbx
  KIRQL v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( VfIrpDatabaseInitialized )
  {
    if ( (unsigned int)VfUtilAddressRangeFitNoLock(
                         (unsigned __int64 *)(ViIrpDatabaseAddressRanges
                                            + 16LL * (unsigned __int8)(-125 * (BugCheckParameter2 >> 12))),
                         BugCheckParameter2,
                         BugCheckParameter2 + 1) )
    {
      ViIrpDatabaseAcquireLockShared(&v3);
      Pointer = ViIrpDatabaseFindPointer(BugCheckParameter2);
      ViIrpDatabaseReleaseLockShared(v3);
      if ( Pointer )
      {
        if ( (MmVerifierData & 0x10) != 0 )
        {
          CarReportRuleViolationFromNt(196, 261LL, BugCheckParameter2, 0LL, 0LL, 4u, 0LL);
        }
      }
    }
  }
}
