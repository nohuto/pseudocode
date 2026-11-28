/*
 * XREFs of LwDequeueAll @ 0x14015D6D4
 * Callers:
 *     LwWorker @ 0x14015DB18 (LwWorker.c)
 * Callees:
 *     LwLockQueue @ 0x14015D9C0 (LwLockQueue.c)
 *     LwUninitializeQueueIfSafe @ 0x14015DA84 (LwUninitializeQueueIfSafe.c)
 *     LwUnlockQueue @ 0x14015DAE4 (LwUnlockQueue.c)
 */

__int64 __fastcall LwDequeueAll(_DWORD *P, __int64 a2, _DWORD *a3)
{
  char v5; // bp
  __int64 v6; // rsi
  int v7; // ecx
  __int64 v8; // rdx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  v5 = LwLockQueue();
  v6 = **(_QWORD **)P;
  **(_QWORD **)P = 0LL;
  v7 = P[28];
  P[28] = 0;
  ++*((_QWORD *)P + 15);
  *((_QWORD *)P + 1) = *(_QWORD *)P;
  *a3 = v7;
  if ( !v6 )
    *((_BYTE *)P + 32) = 0;
  LwUninitializeQueueIfSafe(P, &v10);
  LOBYTE(v8) = v5;
  LwUnlockQueue(P, v8);
  if ( v10 == 1 )
    ExFreePoolWithTag(P, 0x6957714Cu);
  return v6;
}
