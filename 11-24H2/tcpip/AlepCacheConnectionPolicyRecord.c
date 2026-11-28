/*
 * XREFs of AlepCacheConnectionPolicyRecord @ 0x14015A2A0
 * Callers:
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpHashtableFind @ 0x1400E5210 (WfpHashtableFind.c)
 *     AlepComputeConnectionPolicyRecordSignature @ 0x14015A580 (AlepComputeConnectionPolicyRecordSignature.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14015A82C (AlepInitializeConnectionPolicyMapping.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall AlepCacheConnectionPolicyRecord(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        const void *a3,
        unsigned __int16 a4,
        __int64 a5,
        int a6)
{
  size_t v7; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // r12
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  _WORD *v12; // r15
  __int64 v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rax
  _RTL_DYNAMIC_HASH_TABLE *v22; // rcx
  _QWORD *v24; // [rsp+20h] [rbp-48h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // [rsp+28h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  Context.Signature = 0LL;
  v7 = 4LL;
  if ( a2 != 2 )
    v7 = 16LL;
  v8 = 0LL;
  LockHandle.LockQueue = 0LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  if ( !SpinLock[87] )
  {
    v9 = AlepInitializeConnectionPolicyMapping(SpinLock);
    if ( v9 )
      return (unsigned int)WfpReportSysErrorAsNtStatus(v10, (int)"AlepInitializeConnectionPolicyMapping", v9);
  }
  if ( *(_QWORD *)(a5 + 256) || *(_WORD *)a5 || (v12 = (_WORD *)(a5 + 128), *(_WORD *)(a5 + 128)) )
  {
    v15 = WfpPoolAllocNonPaged(104LL, 0x6C707241u, (__int64 *)&v24);
    v11 = v15;
    if ( !v15 )
    {
      v14 = v24;
      v12 = (_WORD *)(a5 + 128);
      v24[3] = v24 + 8;
LABEL_13:
      *((_DWORD *)v14 + 8) = a6;
      *((_WORD *)v14 + 18) = a2;
      *((_WORD *)v14 + 19) = a4;
      memmove(v14 + 5, a3, v7);
      if ( *(_QWORD *)(a5 + 256) )
      {
        *((_DWORD *)v14 + 14) |= 1u;
        *(_QWORD *)v14[3] = *(_QWORD *)(a5 + 256);
      }
      v16 = 4LL;
      if ( *(_WORD *)a5 )
      {
        *((_DWORD *)v14 + 14) |= 2u;
        v17 = 8LL;
        if ( *(_WORD *)a5 != 23 )
          v17 = 4LL;
        memmove((void *)(v14[3] + 8LL), (const void *)(a5 + v17), v7);
      }
      if ( *v12 )
      {
        *((_DWORD *)v14 + 14) |= 4u;
        if ( *v12 != 23 )
          v16 = 2LL;
        memmove((void *)(v14[3] + 24LL), &v12[v16], v7);
      }
      v14[2] = AlepComputeConnectionPolicyRecordSignature(a2, a3, a4);
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"AlepCacheConnectionPolicyRecord");
      for ( i = WfpHashtableFind((_RTL_DYNAMIC_HASH_TABLE *)SpinLock[87], v14[2], &Context);
            ;
            i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87], &Context) )
      {
        v19 = i;
        if ( !i )
          break;
        if ( WORD2(i[1].Linkage.Blink) == *((_WORD *)v14 + 18)
          && HIWORD(i[1].Linkage.Blink) == *((_WORD *)v14 + 19)
          && !memcmp(&i[1].Signature, v14 + 5, (unsigned int)v7) )
        {
          if ( SLODWORD(v19[1].Linkage.Blink) >= *((_DWORD *)v14 + 8) )
          {
            v11 = WfpReportSysErrorAsNtStatus(v20, (int)"WfpHashtableInsert", -1073741270);
            goto LABEL_34;
          }
          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87], v19, 0LL);
          v8 = v19;
          v25 = v19;
          break;
        }
      }
      v21 = WfpHashtableInsert((_RTL_DYNAMIC_HASH_TABLE *)SpinLock[87], (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14);
      v11 = v21;
      if ( !v21 )
      {
        v22 = (_RTL_DYNAMIC_HASH_TABLE *)SpinLock[87];
        v14 = 0LL;
        v24 = 0LL;
        WfpRestructureHashtable(v22);
      }
LABEL_34:
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
      goto LABEL_36;
    }
  }
  else
  {
    v13 = WfpPoolAllocNonPaged(64LL, 0x6C707241u, (__int64 *)&v24);
    v11 = v13;
    if ( !v13 )
    {
      v14 = v24;
      goto LABEL_13;
    }
  }
  v14 = v24;
LABEL_36:
  if ( v14 )
    WfpPoolFree((void **)&v24);
  if ( v8 )
    WfpPoolFree((void **)&v25);
  return v11;
}
