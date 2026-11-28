/*
 * XREFs of ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009910
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028C00 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 */

__int64 __fastcall PmQueryRemoveDevice(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  int v4; // edi
  _QWORD *v5; // rbp
  KIRQL v6; // r15
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx

  v2 = *((_QWORD *)a1 + 8);
  v4 = 0;
  v5 = (_QWORD *)(v2 + 688);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  if ( (_QWORD *)*v5 != v5
    || (*(_DWORD *)(v2 + 512) |= 0x100u, v4 = PmQueueNotificationWorkItem(v2, "PmQueryRemoveDevice"), v4 >= 0) )
  {
    v7 = *(_QWORD **)(v2 + 696);
    v8 = (_QWORD *)((char *)a2 + 168);
    if ( (_QWORD *)*v7 != v5 )
      __fastfail(3u);
    *v8 = v5;
    *((_QWORD *)a2 + 22) = v7;
    *v7 = v8;
    *(_QWORD *)(v2 + 696) = v8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v6);
  if ( v4 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 824), Executive, 0, 0, 0LL);
    v4 = *((_DWORD *)a2 + 12);
    if ( v4 < 0 )
    {
      *((_DWORD *)a2 + 12) = v4;
      IofCompleteRequest(a2, 0);
    }
    else
    {
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) += 72LL;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    }
  }
  return (unsigned int)v4;
}
