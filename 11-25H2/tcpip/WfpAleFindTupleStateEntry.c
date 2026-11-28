/*
 * XREFs of WfpAleFindTupleStateEntry @ 0x140101C18
 * Callers:
 *     WfpAleGetTupleStateEntry @ 0x140101ADC (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169A28 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpAleComputeTupleHash @ 0x14013F0C4 (WfpAleComputeTupleHash.c)
 *     IsTupleEntryMatch @ 0x140169790 (IsTupleEntryMatch.c)
 */

__int64 __fastcall WfpAleFindTupleStateEntry(__int64 a1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  unsigned int v6; // r14d
  ULONG_PTR v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  Context.Signature = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = a2;
  v8 = WfpAleComputeTupleHash(a1, a2, a3, a4, 0LL, 0LL);
  if ( !v8 )
    v8 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v10 = i;
    if ( !i )
      break;
    if ( (unsigned int)IsTupleEntryMatch(a1, v6, a3, i) )
    {
      *a4 = v10;
      break;
    }
  }
  if ( *a4 )
  {
    v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v11 = *a4;
    if ( (unsigned int)((v12 - _InterlockedExchangeAdd64((volatile signed __int64 *)&v11[2].Signature, 0LL)) / 0x3E8) >= HIDWORD(v11[2].Linkage.Flink) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&gTupleState, &LockHandle);
      v13 = (__int64)&(*a4)[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&(*a4)[3], 0) == 1 )
      {
        _InterlockedExchange((volatile __int32 *)(v13 + 48), 2);
        v14 = *(_QWORD *)(v13 + 8);
        if ( *(_QWORD *)(v14 + 8) != v13 + 8 || (v15 = *(_QWORD **)(v13 + 16), *v15 != v13 + 8) )
          __fastfail(3u);
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        WfpProcessLruEntryCleanup(&gTupleState);
      }
      *a4 = 0LL;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  WfpLruQueueLruCleanupWorkItemForContext(&gTupleState, 1LL);
  return 0LL;
}
