/*
 * XREFs of PmRedirectRequest @ 0x14000A810
 * Callers:
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002A30 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002E70 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003240 (-PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmIoctlRedirect @ 0x1400278D0 (PmIoctlRedirect.c)
 * Callees:
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 */

void __fastcall PmRedirectRequest(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  KIRQL v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rcx

  v4 = (_QWORD *)(a1 + 656);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  if ( (_QWORD *)*v4 == v4 )
  {
    *(_DWORD *)(a1 + 512) |= 0x20u;
    PmQueueNotificationWorkItem(a1, "PmRedirectRequest");
  }
  *(_BYTE *)(a2[23] + 3LL) |= 1u;
  v6 = a2 + 21;
  v7 = *(_QWORD **)(a1 + 664);
  if ( (_QWORD *)*v7 != v4 )
    __fastfail(3u);
  a2[22] = v7;
  *v6 = v4;
  *v7 = v6;
  *(_QWORD *)(a1 + 664) = v6;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v5);
}
