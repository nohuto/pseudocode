/*
 * XREFs of QimInspectAssociateQoS @ 0x14011B9F4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x14004F6E4 (EQoSDereferenceQoSFlow.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x14011BB4C (EQoSValidateAndReferenceQoSFlow.c)
 *     QimIsEndpointQoSContextEmpty @ 0x140136C40 (QimIsEndpointQoSContextEmpty.c)
 */

__int64 __fastcall QimInspectAssociateQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rsi
  void *v9; // r9
  __int64 Pool2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a3 || (result = EQoSValidateAndReferenceQoSFlow(a2, a3, &v12), (int)result >= 0) )
  {
    v5 = a1 + 632;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    v6 = *(__int64 **)(v5 + 24);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0LL;
    v8 = v12;
    if ( !v12 )
    {
      if ( !v7 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 0LL;
      }
      *v6 = 0LL;
      if ( (unsigned __int8)QimIsEndpointQoSContextEmpty(v5) )
      {
        *(_QWORD *)(v5 + 24) = 0LL;
        ExFreePoolWithTag(v9, 0x65535145u);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_10;
    }
    if ( v6 )
    {
LABEL_9:
      *v6 = v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v7 )
        return 0LL;
LABEL_10:
      EQoSDereferenceQoSFlow(v7);
      return 0LL;
    }
    Pool2 = ExAllocatePool2(64LL, 24LL, 1699959109LL);
    v6 = (__int64 *)Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = 0LL;
      *(_QWORD *)(Pool2 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = Pool2;
      goto LABEL_9;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    EQoSDereferenceQoSFlow(v8);
    return 3221225495LL;
  }
  return result;
}
