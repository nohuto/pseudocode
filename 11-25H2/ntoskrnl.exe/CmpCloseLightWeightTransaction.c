/*
 * XREFs of CmpCloseLightWeightTransaction
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpRollbackLightWeightTransaction
 */

_KAFFINITY_EX *__fastcall CmpCloseLightWeightTransaction(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v5);
  if ( v3 == 1 && CmpAcquireShutdownRundown() )
  {
    CmpRollbackLightWeightTransaction(a2);
    CmpReleaseShutdownRundown();
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v5);
}
