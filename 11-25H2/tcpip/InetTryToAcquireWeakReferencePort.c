/*
 * XREFs of InetTryToAcquireWeakReferencePort @ 0x1400ECE40
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECBE0 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetTryToAcquireWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v3; // rbx
  __int64 v4; // rdi
  int *v5; // rdx
  int v6; // r8d
  unsigned __int8 v7; // bl
  __int64 v9; // rcx
  int *v10; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 224);
  v4 = (unsigned __int8)v2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  if ( *(_WORD *)(v3 + 16) )
  {
    v5 = (int *)(*(_QWORD *)(v3 + 24) + 32 * v4);
    v6 = (*v5 + 32) ^ ((unsigned __int8)*v5 ^ (unsigned __int8)(*v5 + 32)) & 0x1F;
    *v5 = v6;
    if ( (v6 & 0xFFFFFFE0) == 0x20 )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
  }
  else
  {
    v9 = *(_QWORD *)(v3 + 24);
    if ( !v9 || (v10 = (int *)(v9 + 32 * v4), (*v10 & 0xFFFFFFE0) == 0) )
    {
      v7 = 0;
      goto LABEL_7;
    }
    *v10 = (*v10 + 32) ^ ((unsigned __int8)*v10 ^ (unsigned __int8)(*v10 + 32)) & 0x1F;
  }
  v7 = 1;
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
