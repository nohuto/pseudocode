/*
 * XREFs of USBC_AddDevice @ 0x14002A1F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 *     USBD_CreateHandle @ 0x14000CB64 (USBD_CreateHandle.c)
 *     AllocateIdleIrp @ 0x14000E798 (AllocateIdleIrp.c)
 *     memset @ 0x1400152C0 (memset.c)
 *     FreeParentFDOResources @ 0x140029920 (FreeParentFDOResources.c)
 *     AllocateDeviceIFRLog @ 0x14002A754 (AllocateDeviceIFRLog.c)
 *     GetCapabilitiesFromRegistry @ 0x14002A8E4 (GetCapabilitiesFromRegistry.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x14002AAA0 (GetIdleTimeoutPeriodFromRegistry.c)
 */

__int64 __fastcall USBC_AddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rbx
  int IdleIrp; // eax
  unsigned int v6; // edi
  _DWORD *DeviceExtension; // rbx
  PDEVICE_OBJECT v8; // rax
  PIO_WORKITEM WorkItem; // rax
  int v10; // edx
  _DEVICE_OBJECT *v11; // rcx
  __int64 v12; // rcx
  unsigned __int16 v13; // r9
  ULONG v14; // r8d
  ULONG v15; // r9d
  int v16; // eax
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  PDEVICE_OBJECT SourceDevice; // [rsp+80h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v4 = 0LL;
  IdleIrp = IoCreateDevice(a1, 0x578u, 0LL, 0x22u, 0x80u, 0, &SourceDevice);
  v6 = IdleIrp;
  if ( IdleIrp < 0 )
  {
    SourceDevice = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = g_RecorderLog;
      v13 = 15;
LABEL_14:
      LODWORD(v18) = IdleIrp;
      WPP_RECORDER_SF_d(v12, 2u, 8u, v13, (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids, v18);
    }
LABEL_7:
    if ( SourceDevice )
    {
      if ( v4 )
      {
        v11 = *(_DEVICE_OBJECT **)(v4 + 40);
        if ( v11 )
          IoDetachDevice(v11);
        FreeParentFDOResources(v4);
      }
      else
      {
        IoDeleteDevice(SourceDevice);
      }
    }
    return v6;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x578uLL);
  *((_QWORD *)DeviceExtension + 3) = a1;
  *((_BYTE *)DeviceExtension + 4) = 1;
  *DeviceExtension = 1130525525;
  v4 = (__int64)(DeviceExtension + 2);
  *(_DWORD *)v4 = 1131373638;
  *(_QWORD *)(v4 + 24) = a2;
  *(_QWORD *)(v4 + 32) = SourceDevice;
  *(_QWORD *)(v4 + 8) = 1LL;
  *(_DWORD *)(v4 + 4) = 1;
  AllocateDeviceIFRLog(v4);
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 584));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 400));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 80));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 256));
  KeInitializeMutex((PRKMUTEX)(v4 + 904), 0);
  KeInitializeMutex((PRKMUTEX)(v4 + 520), 0);
  *(_QWORD *)(v4 + 616) = v4 + 608;
  *(_QWORD *)(v4 + 608) = v4 + 608;
  *(_QWORD *)(v4 + 640) = v4 + 632;
  *(_QWORD *)(v4 + 632) = v4 + 632;
  *(_QWORD *)(v4 + 272) = v4 + 264;
  *(_QWORD *)(v4 + 264) = v4 + 264;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 344));
  *(_BYTE *)(v4 + 352) = 0;
  *(_QWORD *)(v4 + 368) = v4 + 360;
  *(_QWORD *)(v4 + 360) = v4 + 360;
  KeInitializeEvent((PRKEVENT)(v4 + 312), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 416), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 960), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 288), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 768), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v4 + 872), NotificationEvent, 1u);
  KeInitializeTimer((PKTIMER)(v4 + 704));
  KeInitializeDpc((PRKDPC)(v4 + 792), (PKDEFERRED_ROUTINE)CheckParentIdleDpc, (PVOID)v4);
  *(_DWORD *)(v4 + 4) = 1;
  KeInitializeTimer((PKTIMER)(v4 + 992));
  KeInitializeDpc((PRKDPC)(v4 + 1056), (PKDEFERRED_ROUTINE)PdoStartTimeoutDpc, (PVOID)v4);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), 0x43627355u, 0, 0, 0x20u);
  *(_QWORD *)(v4 + 240) = v4 + 232;
  *(_QWORD *)(v4 + 232) = v4 + 232;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 248));
  v8 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *(_QWORD *)(v4 + 40) = v8;
  if ( !v8 )
  {
    v6 = -1073741810;
    goto LABEL_7;
  }
  SourceDevice->Flags |= v8->Flags & 0x2000;
  IdleIrp = AllocateIdleIrp(v4);
  v6 = IdleIrp;
  if ( IdleIrp < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v12 = *(_QWORD *)(v4 + 1376);
    v13 = 16;
    goto LABEL_14;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v4 + 32));
  *(_QWORD *)(v4 + 648) = WorkItem;
  if ( !WorkItem )
  {
    v6 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v4 + 1376), v10, 8, 17, (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids);
    }
    goto LABEL_7;
  }
  GetCapabilitiesFromRegistry(v4);
  GetIdleTimeoutPeriodFromRegistry(v4);
  if ( USBD_CreateHandle(SourceDevice, *(PDEVICE_OBJECT *)(v4 + 40), v14, v15, (USBD_HANDLE *)(v4 + 1352)) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v4 + 1376),
      5u,
      1u,
      0x12u,
      (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
      SourceDevice);
  }
  SourceDevice->Flags &= ~0x80u;
  v16 = PoDirectedDripsSetDeviceFlags(a2, 6LL);
  v6 = v16;
  if ( v16 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v16;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v4 + 1376),
        2u,
        1u,
        0x13u,
        (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
        SourceDevice,
        v19);
    }
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v4 + 1376),
      4u,
      1u,
      0x14u,
      (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
      SourceDevice);
  return v6;
}
