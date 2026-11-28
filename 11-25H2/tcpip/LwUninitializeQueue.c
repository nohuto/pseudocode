/*
 * XREFs of LwUninitializeQueue @ 0x14015D7D4
 * Callers:
 *     WfpPacketQueueDestroy @ 0x14015C524 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketBatchQueue @ 0x140189CB4 (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x140189CF4 (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwLockQueue @ 0x14015D7A0 (LwLockQueue.c)
 *     LwUninitializeQueueIfSafe @ 0x14015D864 (LwUninitializeQueueIfSafe.c)
 *     LwUnlockQueue @ 0x14015D8C4 (LwUnlockQueue.c)
 */

void __fastcall LwUninitializeQueue(_BYTE *P)
{
  char v1; // di
  KIRQL CurrentIrql; // al
  __int64 v4; // rdx
  KIRQL v5; // si
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v6 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v5 = LwLockQueue((__int64)P, CurrentIrql >= 2u);
  if ( P[33] )
  {
    P[33] = 0;
    LwUninitializeQueueIfSafe(P, &v6);
    v1 = v6;
  }
  LOBYTE(v4) = v5;
  LwUnlockQueue(P, v4);
  if ( v1 == 1 )
    ExFreePoolWithTag(P, 0x6957714Cu);
}
