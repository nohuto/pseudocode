/*
 * XREFs of WfpAleFindTupleStateEntry
 * Callers:
 *     WfpAleGetTupleStateEntry
 *     WfpAleInsertTupleStateEntry
 * Callees:
 *     IsTupleEntryMatch
 *     WfpAleComputeTupleHash
 */

__int64 __fastcall WfpAleFindTupleStateEntry(
        unsigned __int8 *a1,
        int a2,
        _QWORD *a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  ULONG_PTR v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v10; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rdx
  _LIST_ENTRY *Blink; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY *Signature; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = WfpAleComputeTupleHash(a1);
  if ( !v8 )
  {
    v8 = -1LL;
  }
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v10 = i;
    if ( !i )
    {
      break;
    }
    if ( (unsigned int)IsTupleEntryMatch(a1, a2, a3, (__int64)i) )
    {
      *a4 = v10;
      break;
    }
  }
  if ( *a4 )
  {
    v11 = *a4;
    if ( (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                       - _InterlockedExchangeAdd64((volatile signed __int64 *)&v11[2].Signature, 0LL))
                      / 0x3E8) >= HIDWORD(v11[2].Linkage.Flink) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&gTupleState, &LockHandle);
      v12 = *a4 + 1;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&(*a4)[3], 0) == 1 )
      {
        _InterlockedExchange((volatile __int32 *)&v12[2], 2);
        Blink = v12->Linkage.Blink;
        if ( (_LIST_ENTRY **)Blink->Blink != &v12->Linkage.Blink
          || (Signature = (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)v12->Signature,
              *Signature != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v12->Linkage.Blink) )
        {
          __fastfail(3u);
        }
        *Signature = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Blink;
        Blink->Blink = (_LIST_ENTRY *)Signature;
        WfpProcessLruEntryCleanup((__int64)&gTupleState);
      }
      *a4 = 0LL;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  WfpLruQueueLruCleanupWorkItemForContext((__int64)&gTupleState, 1LL);
  return 0LL;
}
