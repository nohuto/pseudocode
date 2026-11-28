/*
 * XREFs of USBPORT_AllocDeviceHandle @ 0x1800219BC
 * Callers:
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1800390CC (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039180 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180021200 (USBPORT_NeoReferenceDeviceHandle.c)
 */

_DWORD *__fastcall USBPORT_AllocDeviceHandle(__int64 a1)
{
  ULONG_PTR v1; // r14
  _DWORD *v3; // rdi
  _DWORD *Pool2; // rax
  ULONG_PTR v5; // rbx
  struct _KEVENT *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // al
  _QWORD *v13; // rbx
  _QWORD *v14; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = 0LL;
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 552LL, 1885500277LL);
  v5 = (ULONG_PTR)Pool2;
  if ( Pool2 )
  {
    *Pool2 = 1215718724;
    v6 = (struct _KEVENT *)(Pool2 + 6);
    Pool2[5] = 1;
    v3 = Pool2;
    v7 = Pool2 + 54;
    v7[1] = v7;
    *v7 = v7;
    *(_DWORD *)(v5 + 48) = 0;
    KeInitializeEvent(v6, NotificationEvent, 0);
    *(_QWORD *)(v5 + 8) = a1;
    if ( (USBPORT_NeoReferenceDeviceHandle(a1, v5, v5, v8, 0x2B687664u, 0) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag((PVOID)v5, 0x70627375u);
      return 0LL;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
        *(_DWORD *)v11 = 1147429985;
        *(_QWORD *)(v11 + 8) = v5;
      }
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
      v13 = (_QWORD *)(v5 + 160);
      v14 = *(_QWORD **)(v1 + 4648);
      if ( *v14 != v1 + 4640 )
        __fastfail(3u);
      *v13 = v1 + 4640;
      v13[1] = v14;
      *v14 = v13;
      *(_QWORD *)(v1 + 4648) = v13;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v12);
    }
  }
  return v3;
}
