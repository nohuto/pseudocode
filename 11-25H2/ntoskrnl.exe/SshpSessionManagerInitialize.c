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
  stru_140F06E30.Header.Size = 6;
  qword_140F06DD0 = (__int64)SshpSessionManagerControlSessionCallback;
  qword_140F06E00 = (__int64)SshpSessionManagerFlushControlEventBufferWorker;
  qword_140F06E08 = 0LL;
  qword_140F06DF0 = 0LL;
  dword_140F06E10 = 0;
  LOWORD(stru_140F06E30.Header.Lock) = 0;
  stru_140F06E30.Header.WaitListHead.Blink = &stru_140F06E30.Header.WaitListHead;
  stru_140F06E30.Header.WaitListHead.Flink = &stru_140F06E30.Header.WaitListHead;
  stru_140F06E30.Header.SignalState = 1;
  return SshpSessionManagerTraceSystemStart();
}
