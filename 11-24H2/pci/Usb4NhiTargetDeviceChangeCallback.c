/*
 * XREFs of Usb4NhiTargetDeviceChangeCallback @ 0x140055470
 * Callers:
 *     <none>
 * Callees:
 *     Usb4AddPoFxRelation @ 0x140054F14 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x140055110 (Usb4CleanUpPoFxRelation.c)
 */

NTSTATUS __fastcall Usb4NhiTargetDeviceChangeCallback(__int64 a1, struct _IO_REMOVE_LOCK *a2)
{
  NTSTATUS result; // eax
  int v5; // esi
  __int64 v6; // rax
  char v7; // dl
  __int64 v8; // rax
  __int64 v9; // rax
  _LIST_ENTRY *Flink; // rcx

  result = IoAcquireRemoveLockEx(a2 + 1, 0LL, File, 1u, 0x20u);
  v5 = result;
  if ( result >= 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&a2[41].Common.RemoveEvent, Executive, 0, 0, 0LL);
    v6 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
    if ( !v6 )
      v6 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
    if ( v6 )
    {
      v8 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
      if ( !v8 )
        v8 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
      if ( v8 )
      {
        v9 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
        if ( !v9 )
          v9 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
        if ( !v9 )
        {
          Flink = a2[42].Common.RemoveEvent.Header.WaitListHead.Flink;
          if ( Flink )
          {
            IoUnregisterPlugPlayNotificationEx(Flink);
            a2[42].Common.RemoveEvent.Header.WaitListHead.Flink = 0LL;
          }
          v5 = Usb4AddPoFxRelation((char *)a2);
        }
        goto LABEL_17;
      }
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    Usb4CleanUpPoFxRelation((__int64)a2, v7);
LABEL_17:
    KeSetEvent(&a2[41].Common.RemoveEvent, 0, 0);
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx(a2 + 1, 0LL, 0x20u);
    return v5;
  }
  return result;
}
