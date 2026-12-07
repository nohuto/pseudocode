/*
 * XREFs of VfIrpDatabaseEntryReleaseLock
 * Callers:
 *     IovCancelIrp
 *     IovFreeIrpPrivate
 *     IovpCallDriver1
 *     IovpCallDriver2
 *     IovpCheckIrpForCriticalTracking
 *     IovpCompleteRequest1
 *     IovpCompleteRequest2
 *     IovpCompleteRequest3
 *     IovpCompleteRequest5
 *     IovpLocalCompletionRoutine
 *     VfIoAllocateIrp1
 *     VfIoAllocateIrp2
 *     VfIoInitializeIrp
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpWatermark
 *     VfPacketReleaseLock
 *     VfPendingMoreProcessingRequired
 *     ViPendingCompleteAfterWait
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeReleaseSpinLock
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 */

void __fastcall VfIrpDatabaseEntryReleaseLock(__int64 a1)
{
  unsigned __int64 v2; // rbx
  char *v3; // rcx
  char *v4; // rax
  char **v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rbx
  KIRQL v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ViIrpDatabaseAcquireLockExclusive(&v8);
    v2 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      guard_dispatch_icall_no_overrides(a1);
      *(_QWORD *)a1 = 0LL;
      VfUtilAddressRangeRemoveCheckEmpty(
        (_QWORD *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v2 >> 12))),
        v2);
    }
    ViIrpDatabaseReleaseLockExclusive(v8);
  }
  if ( !*(_DWORD *)(a1 + 20) )
  {
    ViIrpDatabaseAcquireLockExclusive(&v8);
    if ( !*(_DWORD *)(a1 + 20) )
    {
      v3 = (char *)(a1 + 32);
      v4 = *(char **)(a1 + 32);
      if ( *((_QWORD *)v4 + 1) != a1 + 32 || (v5 = *(char ***)(a1 + 40), *v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *((_QWORD *)v4 + 1) = v5;
      *(_QWORD *)(a1 + 40) = a1 + 32;
      *(_QWORD *)v3 = v3;
      if ( *(char **)v4 == v4 )
      {
        v6 = (_QWORD *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned int)((v4 - (_BYTE *)ViIrpDatabase) >> 4));
        *v6 = 0LL;
        v6[1] = 0LL;
      }
    }
    ViIrpDatabaseReleaseLockExclusive(v8);
  }
  v7 = *(_QWORD *)(a1 + 32);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 8), *(_BYTE *)(a1 + 16));
  if ( v7 == a1 + 32 )
  {
    *(_DWORD *)(a1 + 28) |= 0x80000000;
    guard_dispatch_icall_no_overrides(a1);
  }
}
