/*
 * XREFs of IovCancelIrp
 * Callers:
 *     IoCancelIrp
 * Callees:
 *     IovpLogStackTrace
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     ViWdBeforeCancelIrp
 */

void __fastcall IovCancelIrp(unsigned __int64 a1)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 *v4; // rcx

  IovpLogStackTrace(a1);
  v2 = VfIrpDatabaseEntryFindAndLock(a1);
  v3 = v2;
  if ( v2 )
  {
    v4 = (__int64 *)*((_QWORD *)v2 + 31);
    if ( v4 )
    {
      ViWdBeforeCancelIrp(v4);
    }
    VfIrpDatabaseEntryReleaseLock(v3);
  }
}
