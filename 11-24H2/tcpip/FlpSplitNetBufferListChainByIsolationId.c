/*
 * XREFs of FlpSplitNetBufferListChainByIsolationId @ 0x14019C3B8
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     FlpGetIsolationId @ 0x1401415E0 (FlpGetIsolationId.c)
 */

ULONG *__fastcall FlpSplitNetBufferListChainByIsolationId(
        __int64 a1,
        _QWORD ***a2,
        __int64 a3,
        _QWORD *a4,
        ULONG *a5,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a6)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // r13
  _QWORD **v7; // r14
  ULONG v10; // esi
  unsigned int IsolationId; // eax
  char v12; // r10
  _QWORD *v13; // rdi
  __int64 v14; // r15
  struct _NDIS_RW_LOCK_EX *v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rbx
  int Flink_high; // eax
  _QWORD **v19; // rax
  _QWORD *v20; // rcx
  ULONG *result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+18h] BYREF
  _QWORD *v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v6 = a6;
  v7 = *a2;
  Context.Signature = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  *a6 = 0LL;
  v10 = 1;
  LockState.Flags = 0;
  IsolationId = FlpGetIsolationId(a1, (__int64)v7);
  v13 = *v7;
  v14 = IsolationId;
  while ( v13 && (_DWORD)v14 == (unsigned int)FlpGetIsolationId(a1, (__int64)v13) )
  {
    v7 = (_QWORD **)v13;
    ++v10;
    v13 = (_QWORD *)*v13;
  }
  v15 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NdisAcquireRWLockRead(v15, &LockState, v12 != 0);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 208), v14 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 208), &Context) )
  {
    v17 = i;
    if ( !i )
      break;
    Flink_high = HIDWORD(i[4].Linkage.Flink);
    if ( Flink_high == (_DWORD)v14 )
    {
      if ( !Flink_high || LODWORD(v17[5].Linkage.Blink) )
      {
        if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v17[2].Linkage.Blink, v10) )
          *v6 = v17;
      }
      break;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  v19 = *a2;
  v20 = v24;
  *v7 = 0LL;
  *a2 = (_QWORD **)v13;
  *v20 = v19;
  result = a5;
  *a5 = v10;
  return result;
}
