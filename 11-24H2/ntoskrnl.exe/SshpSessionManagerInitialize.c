/*
 * XREFs of SshpSessionManagerInitialize
 * Callers:
 *     SshInitialize
 * Callees:
 *     CmSiRWLockInitialize
 *     memset_0
 *     SshpSessionManagerTraceSystemStart
 */

__int64 SshpSessionManagerInitialize()
{
  CmSiRWLockInitialize(&SshpSessionManagerLock);
  memset_0(&SshpSessionManagerContext, 0, 0x490uLL);
  stru_140F06DD0.Header.Size = 6;
  qword_140F06D70 = (__int64)SshpSessionManagerControlSessionCallback;
  qword_140F06DA0 = (__int64)SshpSessionManagerFlushControlEventBufferWorker;
  qword_140F06DA8 = 0LL;
  qword_140F06D90 = 0LL;
  dword_140F06DB0 = 0;
  LOWORD(stru_140F06DD0.Header.Lock) = 0;
  stru_140F06DD0.Header.WaitListHead.Blink = &stru_140F06DD0.Header.WaitListHead;
  stru_140F06DD0.Header.WaitListHead.Flink = &stru_140F06DD0.Header.WaitListHead;
  stru_140F06DD0.Header.SignalState = 1;
  return SshpSessionManagerTraceSystemStart();
}
