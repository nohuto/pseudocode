/*
 * XREFs of TmRollbackEnlistment
 * Callers:
 *     CmpAbortRollbackPacket
 *     CmpPerformUnloadKey
 *     CmpRollbackTransactionArray
 *     CmSetValueKey
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall TmRollbackEnlistment(PKENLISTMENT Enlistment, PLARGE_INTEGER TmVirtualClock)
{
  return __imp_TmRollbackEnlistment(Enlistment, TmVirtualClock);
}
