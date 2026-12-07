/*
 * XREFs of CmpTransDereferenceTransaction
 * Callers:
 *     CmpAbortRollbackPacket
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupRollbackPacket
 *     CmpCleanupTransactionState
 *     CmpPerformUnloadKey
 *     CmpRollbackTransactionArray
 *     CmpTransInitializeTransaction
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmpTransSearchAddTransFromKeyBody
 *     CmRmFinalizeRecovery
 *     NtCreateKeyTransacted
 *     NtOpenKeyTransactedEx
 * Callees:
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall CmpTransDereferenceTransaction(__int64 a1)
{
  return ObfDereferenceObject((PVOID)(a1 & 0xFFFFFFFFFFFFFFFEuLL));
}
