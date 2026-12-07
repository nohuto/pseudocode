/*
 * XREFs of CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 * Callees:
 *     CmpEnumerateAllHigherLayerKcbs
 */

void __fastcall CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0x100000008LL;
  BYTE5(v4) = a4;
  CmpEnumerateAllHigherLayerKcbs(
    a1,
    (__int64)CmpFlushNotifiesPreCallback,
    (__int64)CmpFlushNotifiesPostCallback,
    a3,
    (__int64)&v4,
    a4,
    1);
}
