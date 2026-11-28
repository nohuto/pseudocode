/*
 * XREFs of NtfsNumberOfRunsInRange @ 0x140026CE0
 * Callers:
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x14020668C (NtfsDeleteAllocationForward.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  BOOLEAN v8; // al
  __int64 *v9; // rcx
  bool v10; // zf
  __int64 v11; // rax
  LONGLONG Vbn; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+10h] BYREF

  Vbn = 0LL;
  Lbn = 0LL;
  v6 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v7 = v6;
  if ( a2 != 1 || (a2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) != 0 )
  {
    *a3 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(a2 + 40));
    v8 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(a2 + 40), &Vbn, &Lbn);
    v9 = *(__int64 **)(a2 + 32);
    v10 = v8 == 0;
    v11 = *v9;
    if ( v10 )
    {
      if ( v9[1] < v11 )
        goto LABEL_6;
    }
    else if ( Vbn == v9[1] - v11 )
    {
LABEL_6:
      ExReleaseAutoExpandPushLockShared(v7, 0LL);
      return 1;
    }
    ++*a3;
    goto LABEL_6;
  }
  ExReleaseAutoExpandPushLockShared(v6, 0LL);
  return 0;
}
