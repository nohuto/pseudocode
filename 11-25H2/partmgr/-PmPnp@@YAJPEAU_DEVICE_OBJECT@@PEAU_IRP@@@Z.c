/*
 * XREFs of ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028C00
 * Callers:
 *     <none>
 * Callees:
 *     ?PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140005E00 (-PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400086A0 (-PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009664 (-PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009790 (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009910 (-PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009A34 (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400223D0 (-PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002ADBC (-PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmPnp(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int32 v8; // ebp
  int v9; // eax
  _IRP *v10; // rdx
  unsigned int RemovalRelations; // eax
  unsigned int started; // edi

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v8 = v6;
  if ( v6 < 0 )
  {
    *((_DWORD *)a2 + 12) = v6;
    IofCompleteRequest(a2, 0);
    return v8;
  }
  else
  {
    if ( *(_BYTE *)(v3 + 1) == 7 )
    {
      v9 = *(_DWORD *)(v3 + 8);
      v10 = a2;
      if ( v9 )
      {
        if ( v9 == 3 )
        {
          RemovalRelations = PmQueryRemovalRelations(a1, (NTSTATUS *)a2, v7);
        }
        else
        {
LABEL_5:
          ++*((_BYTE *)a2 + 67);
          *((_QWORD *)a2 + 23) += 72LL;
          RemovalRelations = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), v10);
        }
      }
      else
      {
        RemovalRelations = PmQueryBusRelations(a1, a2);
      }
LABEL_6:
      started = RemovalRelations;
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
    }
    else
    {
      switch ( *(_BYTE *)(v3 + 1) )
      {
        case 0:
          started = PmStartDevice((struct _DEVICE_EXTENSION **)a1, a2);
          break;
        case 1:
          RemovalRelations = PmQueryRemoveDevice(a1, a2);
          goto LABEL_6;
        case 2:
          started = PmRemoveDevice(a1, a2);
          break;
        case 0x14:
          RemovalRelations = PmQueryPnpDeviceState(a1, a2);
          goto LABEL_6;
        case 0x16:
          RemovalRelations = PmDeviceUsageNotification(a1, a2);
          goto LABEL_6;
        case 0x17:
          RemovalRelations = PmSurpriseRemoval(a1, a2);
          goto LABEL_6;
        default:
          v10 = a2;
          goto LABEL_5;
      }
    }
    return started;
  }
}
