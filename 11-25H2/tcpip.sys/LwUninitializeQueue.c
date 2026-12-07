/*
 * XREFs of LwUninitializeQueue
 * Callers:
 *     IPSecUninitializePacketBatchQueue
 *     IPSecUninitializePacketQueue
 *     WfpPacketQueueDestroy
 * Callees:
 *     LwLockQueue
 *     LwUninitializeQueueIfSafe
 *     LwUnlockQueue
 */

void __fastcall LwUninitializeQueue(_BYTE *P)
{
  char v1; // di
  KIRQL CurrentIrql; // al
  KIRQL v4; // si
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v4 = LwLockQueue((__int64)P, CurrentIrql >= 2u);
  if ( P[33] )
  {
    P[33] = 0;
    LwUninitializeQueueIfSafe((__int64)P, &v5);
    v1 = v5;
  }
  LwUnlockQueue((__int64)P, v4);
  if ( v1 == 1 )
  {
    ExFreePoolWithTag(P, 'iWqL');
  }
}
