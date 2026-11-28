/*
 * XREFs of WfpAleInsertEndpoint @ 0x140055308
 * Callers:
 *     WfpAleAuthorizePort @ 0x14004CD74 (WfpAleAuthorizePort.c)
 *     TlShimSetOutTransportMetadata @ 0x140054F00 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetInTransportMetadata @ 0x1400551E0 (TlShimSetInTransportMetadata.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeListen @ 0x140112F98 (WfpAleAuthorizeListen.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140119110 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 */

signed __int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // edx
  _DWORD *v5; // rcx
  signed __int64 v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
  v3 = v2 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + endpointHandleTable + 64), &LockHandle);
  v4 = 0;
  if ( *(int *)(v3 + 72) >= 0 )
  {
    v5 = (_DWORD *)(v3 + 128);
    do
    {
      while ( *v5 )
        ;
      ++v4;
      v5 += 16;
    }
    while ( v4 <= *(_DWORD *)(v3 + 72) );
  }
  v6 = _InterlockedCompareExchange64(
         (volatile signed __int64 *)(a1 + 536),
         *(_QWORD *)(v2 + endpointHandleTable + 424),
         0LL);
  if ( !v6 )
  {
    v6 = *(_QWORD *)(v2 + endpointHandleTable + 424);
    *(_QWORD *)(v2 + endpointHandleTable + 424) = v6 + *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 528) = v6;
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)(v2 + endpointHandleTable + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 512));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v2 + endpointHandleTable + 384));
    WfpAleReferenceEndpoint(a1, 15);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
