/*
 * XREFs of ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009790
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028C00 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McTemplateK0qp_EtwWriteTransfer @ 0x14000A3D4 (McTemplateK0qp_EtwWriteTransfer.c)
 *     McTemplateK0qpd_EtwWriteTransfer @ 0x14000A448 (McTemplateK0qpd_EtwWriteTransfer.c)
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 */

__int64 __fastcall PmQueryRemovalRelations(struct _DEVICE_OBJECT *a1, NTSTATUS *a2, __int64 a3)
{
  __int64 v3; // rsi
  NTSTATUS v4; // edi
  _QWORD *v6; // rbp
  KIRQL v7; // r15
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r8

  v3 = *((_QWORD *)a1 + 8);
  v4 = 0;
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qp_EtwWriteTransfer(a1, &QueryRemovalRelationsEnter, a3, *(unsigned int *)(v3 + 168), a2);
  v6 = (_QWORD *)(v3 + 672);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 112));
  if ( (_QWORD *)*v6 != v6
    || (*(_DWORD *)(v3 + 512) |= 0x40u, v4 = PmQueueNotificationWorkItem(v3, "PmQueryRemovalRelations"), v4 >= 0) )
  {
    v8 = *(_QWORD **)(v3 + 680);
    v9 = a2 + 42;
    if ( (_QWORD *)*v8 != v6 )
      __fastfail(3u);
    *v9 = v6;
    *((_QWORD *)a2 + 22) = v8;
    *v8 = v9;
    *(_QWORD *)(v3 + 680) = v9;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 112), v7);
  if ( v4 < 0 )
    goto LABEL_13;
  KeWaitForSingleObject((PVOID)(v3 + 824), Executive, 0, 0, 0LL);
  v4 = a2[12];
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qpd_EtwWriteTransfer(v11, v10, v12, *(_DWORD *)(v3 + 168), (char)a2, a2[12]);
  if ( v4 < 0 )
  {
LABEL_13:
    a2[12] = v4;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    v4 = IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 16), (PIRP)a2);
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qp_EtwWriteTransfer(v13, &QueryRemovalRelationsExit, v14, *(unsigned int *)(v3 + 168), a2);
  return (unsigned int)v4;
}
