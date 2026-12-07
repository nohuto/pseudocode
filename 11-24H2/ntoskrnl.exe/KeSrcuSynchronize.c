/*
 * XREFs of KeSrcuSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeGate
 *     KeWaitForGate
 *     KiSrcuStartGracePeriod
 */

void KeSrcuSynchronize(PKE_SRCU Rcu)
{
  _OWORD v2[3]; // [rsp+20h] [rbp-38h] BYREF

  memset(v2, 0, sizeof(v2));
  KeInitializeGate((__int64)&v2[1] + 8, 0);
  KiSrcuStartGracePeriod((KSPIN_LOCK *)Rcu, (KSPIN_LOCK *)v2);
  KeWaitForGate((__int64)&v2[1] + 8, 42, 0);
}
