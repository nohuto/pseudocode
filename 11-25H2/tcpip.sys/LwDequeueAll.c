/*
 * XREFs of LwDequeueAll
 * Callers:
 *     LwWorker
 * Callees:
 *     LwLockQueue
 *     LwUninitializeQueueIfSafe
 *     LwUnlockQueue
 */

__int64 __fastcall LwDequeueAll(_DWORD *P, char a2, _DWORD *a3)
{
  KIRQL v5; // bp
  __int64 v6; // rsi
  int v7; // ecx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v5 = LwLockQueue((__int64)P, a2);
  v6 = **(_QWORD **)P;
  **(_QWORD **)P = 0LL;
  v7 = P[28];
  P[28] = 0;
  ++*((_QWORD *)P + 15);
  *((_QWORD *)P + 1) = *(_QWORD *)P;
  *a3 = v7;
  if ( !v6 )
  {
    *((_BYTE *)P + 32) = 0;
  }
  LwUninitializeQueueIfSafe((__int64)P, &v9);
  LwUnlockQueue((__int64)P, v5);
  if ( v9 == 1 )
  {
    ExFreePoolWithTag(P, 'iWqL');
  }
  return v6;
}
