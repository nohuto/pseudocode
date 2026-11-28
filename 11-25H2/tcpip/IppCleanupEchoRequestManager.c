/*
 * XREFs of IppCleanupEchoRequestManager @ 0x140185EE0
 * Callers:
 *     <none>
 * Callees:
 *     IppRemoveEchoRequest @ 0x1400D15DC (IppRemoveEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1400D1614 (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1400D1750 (IppDereferenceEchoRequest.c)
 */

__int64 __fastcall IppCleanupEchoRequestManager(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // bp
  unsigned int v4; // esi
  _QWORD *v5; // r14
  KIRQL v6; // r12
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 20048);
  v3 = 0;
  v4 = 0;
  v5 = (_QWORD *)(a1 + 19936);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20048));
  while ( *v5 != a1 + 16 * (v4 + 1246LL) )
  {
    v7 = *v5 - 16LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v8 = *(_DWORD *)(v7 + 68) & 3;
    if ( v8 != 3 )
    {
      if ( v8 == 1 )
        goto LABEL_9;
      MmUnlockPages(*(PMDL *)(v7 + 72));
      IoFreeMdl(*(PMDL *)(v7 + 72));
      *(_DWORD *)(v7 + 68) |= 1u;
      *(_QWORD *)(v7 + 72) = 0LL;
      *(_DWORD *)(v7 + 120) = -1073741536;
      if ( (int)IppNotifyEchoRequestChange(v7) < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 20080));
LABEL_9:
        v3 = 1;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        goto LABEL_10;
      }
      *(_DWORD *)(v7 + 68) |= 2u;
    }
    IppRemoveEchoRequest(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    IppDereferenceEchoRequest((PVOID)v7);
LABEL_10:
    ++v4;
    v5 += 2;
    if ( v4 >= 7 )
      break;
  }
  NetioShutdownWorkQueue(a1 + 20112);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 20088), NotificationEvent, 0);
    *(_BYTE *)(a1 + 20084) = 1;
  }
  KeReleaseSpinLock(v1, v6);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 20088), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 20072));
  v9 = *(_QWORD *)(a1 + 20056);
  *(_BYTE *)(a1 + 20084) = 0;
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(*(PVOID *)(a1 + 20056), 0);
  return 0LL;
}
