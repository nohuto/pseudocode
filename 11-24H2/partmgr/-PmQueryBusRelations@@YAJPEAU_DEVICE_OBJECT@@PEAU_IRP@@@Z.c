/*
 * XREFs of ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009664
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028C00 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 */

__int64 __fastcall PmQueryBusRelations(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  KIRQL v5; // r15
  int v6; // r14d
  unsigned int *v7; // rdi
  unsigned int i; // esi
  _DWORD *v9; // rcx
  __int64 v10; // rax

  v2 = *((_QWORD *)a1 + 8);
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  if ( (*(_DWORD *)(v2 + 512) & 2) == 0 )
    *(_DWORD *)(v2 + 512) |= 0x402u;
  v6 = PmQueueNotificationWorkItem(v2, "PmQueryBusRelations");
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v5);
  if ( v6 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 824), Executive, 0, 0, 0LL);
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    v6 = *((_DWORD *)a2 + 12);
    if ( v6 >= 0 )
    {
      v7 = (unsigned int *)*((_QWORD *)a2 + 7);
      if ( v7 )
      {
        for ( i = 0; i < *v7; ++i )
        {
          v9 = *(_DWORD **)&v7[2 * i + 2];
          if ( v9[18] == 70 )
          {
            v10 = v4++;
            *(_QWORD *)&v7[2 * v10 + 2] = v9;
          }
          else
          {
            ObfDereferenceObject(v9);
          }
        }
        *v7 = v4;
      }
    }
  }
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}
