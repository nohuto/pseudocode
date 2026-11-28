/*
 * XREFs of IppCleanupPhysicalInterfaceRequestManager @ 0x140185550
 * Callers:
 *     <none>
 * Callees:
 *     IppPhysicalInterfaceRequestNotification @ 0x14003BDAC (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1400DFFD8 (IppRemovePhysicalInterfaceRequest.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1400E0010 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCleanupPhysicalInterfaceRequestManager(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // bp
  unsigned int v4; // esi
  _QWORD *v5; // r14
  KIRQL v6; // r12
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 22600);
  v3 = 0;
  v4 = 0;
  v5 = (_QWORD *)(a1 + 22488);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22600));
  while ( *v5 != a1 + 16LL * v4 + 22488 )
  {
    v7 = *v5 - 16LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v8 = *(_DWORD *)(v7 + 64) & 3;
    if ( v8 != 3 )
    {
      if ( v8 == 1
        || (*(_DWORD *)(v7 + 64) |= 1u,
            *(_DWORD *)(v7 + 376) = -1073741536,
            (int)IppPhysicalInterfaceRequestNotification(v7, a1) < 0) )
      {
        v3 = 1;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        goto LABEL_9;
      }
      *(_DWORD *)(v7 + 64) |= 2u;
    }
    IppRemovePhysicalInterfaceRequest(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v7);
LABEL_9:
    ++v4;
    v5 += 2;
    if ( v4 >= 7 )
      break;
  }
  NetioShutdownWorkQueue(a1 + 22664);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 22640), NotificationEvent, 0);
    *(_BYTE *)(a1 + 22632) = 1;
  }
  KeReleaseSpinLock(v1, v6);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 22640), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 22624));
  v9 = *(_QWORD *)(a1 + 22608);
  *(_BYTE *)(a1 + 22632) = 0;
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(*(PVOID *)(a1 + 22608), 0);
  return 0LL;
}
