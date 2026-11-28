/*
 * XREFs of TcpPortPropertyResetAllObjects @ 0x14014AB28
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x14014BC20 (TcpSetAllPortPropertyParameters.c)
 *     TcpStartConfigModule @ 0x14014BEA0 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x14014C000 (TcpStopConfigModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

PVOID *TcpPortPropertyResetAllObjects()
{
  __int64 v0; // rax
  PVOID v1; // rcx
  PVOID *result; // rax
  __int64 v3; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  __int64 *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = (__int64 *)&P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)&qword_14022D560, &LockHandle);
  if ( *(__int64 **)(qword_14022D570 + 8) != &qword_14022D570
    || (P = (PVOID)qword_14022D570,
        p_P = &qword_14022D570,
        *(_QWORD *)(qword_14022D570 + 8) = &P,
        qword_14022D570 = (__int64)&P,
        v0 = qword_14022D578,
        p_P != &qword_14022D570)
    || *(__int64 **)qword_14022D578 != &qword_14022D570 )
  {
LABEL_9:
    __fastfail(3u);
  }
  *(_QWORD *)qword_14022D578 = &P;
  p_P = (__int64 *)v0;
  qword_14022D578 = (__int64)&qword_14022D570;
  qword_14022D570 = (__int64)&qword_14022D570;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v1 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_9;
    v3 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_9;
    P = *(PVOID *)P;
    *(_QWORD *)(v3 + 8) = &P;
    ExFreePoolWithTag(v1, 0x72506354u);
  }
}
