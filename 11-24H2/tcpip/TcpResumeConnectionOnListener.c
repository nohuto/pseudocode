/*
 * XREFs of TcpResumeConnectionOnListener @ 0x1400BCD24
 * Callers:
 *     TcpTlListenerResumeConnectionCalloutRoutine @ 0x1400BCD00 (TcpTlListenerResumeConnectionCalloutRoutine.c)
 * Callees:
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC3D0 (TcpCompleteAcceptSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1400BCDAC (TcpFindAndReferenceStandbySynTcb.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     TcpListenerRemovePendingConnection @ 0x14012376C (TcpListenerRemovePendingConnection.c)
 */

__int64 __fastcall TcpResumeConnectionOnListener(__int64 a1)
{
  KSPIN_LOCK *v2; // rax
  __int64 v3; // rbx
  KIRQL v5; // al
  __int64 v6; // rdx
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v9; // rcx
  KIRQL v10; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)TcpFindAndReferenceStandbySynTcb(a1 + 24);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(v2);
    LOBYTE(v6) = v5;
    if ( *(_BYTE *)(v3 + 136) )
    {
      *(_DWORD *)(v3 + 204) = 0;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        TcpCompleteAcceptSynTcb((unsigned __int16 *)v3, v6);
      }
      else
      {
        v7 = *(_QWORD *)(v3 + 32);
        v8 = *(_DWORD *)(v3 + 64);
        *(_BYTE *)(v3 + 138) &= ~4u;
        KeReleaseSpinLock((PKSPIN_LOCK)v3, v5);
        if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88)) == 1 )
        {
          v9 = *(_QWORD *)(v3 + 88) + 8LL;
          memset(&LockHandle, 0, sizeof(LockHandle));
          RtlAcquireWriteLock(v9, &LockHandle);
          TcpListenerRemovePendingConnection(*(_QWORD *)(v3 + 88), v7, v8);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88));
        }
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
        TcpCloseSynTcb((PKSPIN_LOCK)v3, 1, v10);
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v3, v5);
    }
    TcpDereferenceSynTcb(v3);
  }
  return 0LL;
}
