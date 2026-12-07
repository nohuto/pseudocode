/*
 * XREFs of PsQueryTotalCycleTimeProcess
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     KeFlushProcessWriteBuffers
 *     KeUpdateTotalCyclesCurrentThread
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 */

ULONG64 PsQueryTotalCycleTimeProcess(PEPROCESS Process, PULONG64 CycleTimeStamp)
{
  struct _KTHREAD *CurrentThread; // rsi
  ULONG64 CycleTime; // rbx
  struct _KPROCESS *UserCetLogging; // r8
  unsigned __int64 DirectoryTableBase; // rcx

  CurrentThread = KeGetCurrentThread();
  KeFlushProcessWriteBuffers(1);
  KeUpdateTotalCyclesCurrentThread((__int64)CurrentThread, CycleTimeStamp);
  PspLockProcessThreadListShared((__int64)Process, (__int64)CurrentThread);
  CycleTime = Process->CycleTime;
  UserCetLogging = (struct _KPROCESS *)Process[1].UserCetLogging;
  while ( UserCetLogging != (struct _KPROCESS *)&Process[1].UserCetLogging )
  {
    DirectoryTableBase = UserCetLogging[-3].DirectoryTableBase;
    UserCetLogging = *(struct _KPROCESS **)&UserCetLogging->Header.Lock;
    CycleTime += DirectoryTableBase;
  }
  PspUnlockProcessThreadListShared((__int64)Process, (__int64)CurrentThread);
  return CycleTime;
}
