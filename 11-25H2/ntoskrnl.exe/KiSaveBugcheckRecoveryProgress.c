/*
 * XREFs of KiSaveBugcheckRecoveryProgress
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiBugCheckRecoveryCleanupFromCrashDump
 *     KiBugCheckRecoveryPrepareForCrashDump
 *     KiDeferredBugcheckRecoveryWorker
 * Callees:
 *     KiUpdateBugcheckRecoveryProgress
 */

__int64 __fastcall KiSaveBugcheckRecoveryProgress(int a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  __int64 v4; // [rsp+2Ch] [rbp-1Ch]

  v4 = 0LL;
  v2 = 1LL;
  v3 = a1;
  return KiUpdateBugcheckRecoveryProgress((__int64)&v2);
}
