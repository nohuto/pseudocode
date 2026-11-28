/*
 * XREFs of TlShimLookupLayerCache @ 0x1400EE580
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400DD954 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     <none>
 */

KSPIN_LOCK __fastcall TlShimLookupLayerCache(volatile signed __int32 *SpinLock, __int16 a2, int a3)
{
  KIRQL v6; // si
  KSPIN_LOCK v7; // rcx
  KSPIN_LOCK v8; // rax
  KSPIN_LOCK v9; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = *((_QWORD *)SpinLock + 43);
  if ( !v7 )
    goto LABEL_11;
  v8 = *((_QWORD *)SpinLock + 43);
  do
  {
    v9 = v8;
    if ( *(_WORD *)(v8 + 48) == a2 )
      break;
    v8 = *(_QWORD *)v8;
    v9 = 0LL;
  }
  while ( v8 != v7 );
  if ( *(_DWORD *)(v8 + 40) == a3 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 52));
  else
LABEL_11:
    v9 = 0LL;
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(v6);
  return v9;
}
