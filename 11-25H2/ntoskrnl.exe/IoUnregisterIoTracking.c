/*
 * XREFs of IoUnregisterIoTracking
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     IoPerfReset
 *     IopIrpExtensionControl
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall IoUnregisterIoTracking(_QWORD *P)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rsi
  _QWORD *v6; // rdx
  PVOID *v7; // rax
  struct _KTHREAD *v8; // rax
  bool v9; // zf

  IoPerfReset(2);
  IopIrpExtensionControl(2, 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = KeAbPreAcquire((__int64)&IopPerfIoTrackingLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&IopPerfIoTrackingLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&IopPerfIoTrackingLock, (char *)v3, (__int64)&IopPerfIoTrackingLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v7 = (PVOID *)P[1], *v7 != P) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = v7;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IopPerfIoTrackingLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
  v8 = KeGetCurrentThread();
  v9 = v8->SpecialApcDisable++ == -1;
  if ( v9 && ($782CF2A81CAEA01CE164638178FA3227 *)v8->ApcState.ApcListHead[0].Flink != &v8->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  ExFreePoolWithTag(P, 'rToI');
}
