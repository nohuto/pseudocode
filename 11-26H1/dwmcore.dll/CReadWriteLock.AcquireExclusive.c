/*
 * XREFs of ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 * Callers:
 *     ?CreateChannel@CInternalMilCmdConnection@@QEAAJPEAUIDwmChannelProvider@@PEAPEAVCChannel@@@Z
 *     ?DestroyChannel@CInternalMilCmdConnection@@QEAAJI@Z
 *     ?GetComposedEventId@CInternalMilCmdConnection@@QEAAJPEAI@Z
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 *     ?RouteFrameInput@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     ?SendConnectionLostNotification@CInternalMilCmdConnection@@EEAAXJ@Z
 *     ?SendReportToE3@CEnergyReporter@@AEAAXXZ
 *     ?SendReportToE3Worker@CEnergyReporter@@AEAAXXZ
 *     ?WaitForSyncFlush@CInternalMilCmdConnection@@QEAAJI@Z
 * Callees:
 *     <none>
 */

void __fastcall CReadWriteLock::AcquireExclusive(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this);
  LODWORD(this[1].Ptr) = GetCurrentThreadId();
}
