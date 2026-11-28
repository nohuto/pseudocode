/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1400E8B20
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075700 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     AleInspectRequestIsProxyConnection @ 0x1401602BC (AleInspectRequestIsProxyConnection.c)
 *     WfpAleEdgeTraversalQuery @ 0x1401631B0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14016BEB4 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *Signature, ULONG_PTR **a2)
{
  _DWORD *v2; // r8
  ULONG_PTR *p_Signature; // rdi
  __int64 v6; // r14
  KSPIN_LOCK *v7; // rbp
  KIRQL v8; // r13
  unsigned int LockArray_high; // r12d
  volatile signed __int32 *v10; // rbx
  ULONG_PTR v11; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v13; // r9
  unsigned __int32 v14; // edx
  __int64 v15; // rcx
  ULONG_PTR v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v20; // [rsp+80h] [rbp+8h]

  v2 = (_DWORD *)endpointHandleTable;
  *a2 = 0LL;
  memset(&Context, 0, sizeof(Context));
  p_Signature = 0LL;
  v6 = 384LL * ((unsigned int)Signature & (*v2 - 1));
  v7 = (KSPIN_LOCK *)&v2[(unsigned __int64)v6 / 4 + 16];
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = (volatile signed __int32 *)&v7[8 * (LockArray_high & (_DWORD)v7[1]) + 8];
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v10);
  if ( !KeTestSpinLock(v7) )
  {
    _InterlockedDecrement(v10);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v7, &LockHandle);
    _InterlockedIncrement(v10);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v11 = -1LL;
  if ( Signature )
    v11 = (ULONG_PTR)Signature;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + endpointHandleTable + 384), v11, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + endpointHandleTable + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == Signature )
    {
      p_Signature = &i[-22].Signature;
      if ( gAleDebugEnabled )
      {
        v17 = p_Signature[19];
        if ( v17 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 60));
      }
      v20 = (volatile signed __int32 *)(p_Signature + 16);
      v13 = *((_BYTE *)p_Signature + 133);
      while ( 1 )
      {
        v14 = *v20;
        if ( (*v20 & 2) != 0 || (v14 & 1) == 0 && (v13 || v14 < 4) )
          break;
        if ( v14 == _InterlockedCompareExchange(
                      v20,
                      (v14 + 4) ^ ((unsigned __int8)v14 ^ (unsigned __int8)(v14 + 4)) & 3,
                      v14) )
          goto LABEL_13;
      }
      p_Signature = 0LL;
      break;
    }
  }
LABEL_13:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + endpointHandleTable + 72)) + 1LL) << 6)
                                                  + v6
                                                  + endpointHandleTable
                                                  + 64));
  KeLowerIrql(v8);
  if ( !p_Signature )
    return WfpReportSysErrorAsNtStatus(v15, (int)"WfpAleAcquireEndpoint", -1073741275);
  *a2 = p_Signature;
  return 0LL;
}
