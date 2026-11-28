/*
 * XREFs of ?PmAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z @ 0x140021460
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x140012BC0 (memset.c)
 *     PmGetDevicePropertyData @ 0x14002A56C (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PmAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT Pdo)
{
  _QWORD *v4; // rbx
  __int64 v5; // r13
  int DevicePropertyData; // eax
  PVOID v7; // rsi
  NTSTATUS v8; // edi
  PDEVICE_OBJECT v9; // rax
  _QWORD *v10; // r14
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v12; // rax
  PIRP Irp; // rax
  _IRP *v14; // rcx
  struct _IO_WORKITEM *v15; // rcx
  struct _IO_WORKITEM *v16; // rcx
  _DEVICE_OBJECT *v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h]

  v4 = 0LL;
  SourceDevice = 0LL;
  v5 = *((_QWORD *)PmControlObject + 8);
  P = 0LL;
  DevicePropertyData = PmGetDevicePropertyData(Pdo, (DEVPROPKEY *)&DEVPKEY_Storage_No_Partitions);
  v7 = P;
  v8 = DevicePropertyData;
  if ( DevicePropertyData >= 0 && P && *(_BYTE *)P == 0xFF )
    goto LABEL_25;
  v8 = IoCreateDevice(DriverObject, 0x480u, 0LL, 0x2Du, 0x100u, 0, &SourceDevice);
  if ( v8 < 0 )
  {
    SourceDevice = 0LL;
    goto LABEL_12;
  }
  v4 = (_QWORD *)*((_QWORD *)SourceDevice + 8);
  memset(v4, 0, 0x480uLL);
  v9 = IoAttachDeviceToDeviceStack(SourceDevice, Pdo);
  v4[2] = v9;
  if ( !v9 )
  {
    v8 = -1073741810;
    goto LABEL_12;
  }
  *v4 = &PmFilterDispatch;
  v4[1] = SourceDevice;
  v4[3] = Pdo;
  KeInitializeMutex((PRKMUTEX)v4 + 1, 0);
  KeInitializeSpinLock(v4 + 14);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 15), 0x4C526D50u, 0xAu, 0, 0x20u);
  v10 = v4 + 19;
  v4[20] = v4 + 19;
  v4[19] = v4 + 19;
  v4[78] = v4 + 77;
  v4[77] = v4 + 77;
  v4[80] = v4 + 79;
  v4[79] = v4 + 79;
  v4[83] = v4 + 82;
  v4[82] = v4 + 82;
  v4[85] = v4 + 84;
  v4[84] = v4 + 84;
  v4[87] = v4 + 86;
  v4[86] = v4 + 86;
  KeInitializeEvent((PRKEVENT)(v4 + 103), NotificationEvent, 0);
  v4[113] = v4 + 112;
  v4[112] = v4 + 112;
  v4[109] = v4 + 108;
  v4[108] = v4 + 108;
  v4[92] = &PmGuidList;
  v4[93] = PmQueryWmiRegInfo;
  v4[94] = PmQueryWmiDataBlock;
  v4[98] = PmWmiFunctionControl;
  *((_DWORD *)v4 + 182) = 1;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  v4[111] = WorkItem;
  if ( !WorkItem
    || (v12 = IoAllocateWorkItem(SourceDevice), (v4[106] = v12) == 0LL)
    || (Irp = IoAllocateIrp(5, 0), (v4[107] = Irp) == 0LL) )
  {
    v8 = -1073741670;
LABEL_12:
    if ( SourceDevice )
    {
      v14 = (_IRP *)v4[107];
      if ( v14 )
        IoFreeIrp(v14);
      v15 = (struct _IO_WORKITEM *)v4[106];
      if ( v15 )
        IoFreeWorkItem(v15);
      v16 = (struct _IO_WORKITEM *)v4[111];
      if ( v16 )
        IoFreeWorkItem(v16);
      v17 = (_DEVICE_OBJECT *)v4[2];
      if ( v17 )
        IoDetachDevice(v17);
      IoDeleteDevice(SourceDevice);
    }
    goto LABEL_25;
  }
  *((_BYTE *)v4 + 524) = 1;
  *((_DWORD *)v4 + 102) = -1;
  *((_DWORD *)v4 + 103) = -1;
  *((_DWORD *)v4 + 108) = -1;
  *((_DWORD *)v4 + 109) = -1;
  *((_DWORD *)v4 + 110) = -1;
  *((_DWORD *)v4 + 104) = -1;
  *((_DWORD *)v4 + 105) = -1;
  *((_DWORD *)v4 + 106) = -1;
  *((_DWORD *)v4 + 107) = -1;
  *((_DWORD *)v4 + 128) |= 8u;
  v4[66] |= 1uLL;
  *((_DWORD *)v4 + 129) = 0;
  v18 = v4[2];
  *((_DWORD *)v4 + 140) = 32;
  *((_DWORD *)SourceDevice + 18) = *(_DWORD *)(v18 + 72);
  *((_DWORD *)SourceDevice + 12) |= 0x10u;
  *((_DWORD *)SourceDevice + 12) |= (*(_DWORD *)(v4[2] + 48LL) & 0x4000) != 0 ? 0x4000 : 0x2000;
  KeWaitForSingleObject((PVOID)(v5 + 16), Executive, 0, 0, 0LL);
  v19 = *(_QWORD **)(v5 + 96);
  if ( *v19 != v5 + 88 )
    __fastfail(3u);
  v4[20] = v19;
  *v10 = v5 + 88;
  *v19 = v10;
  *(_QWORD *)(v5 + 96) = v10;
  KeReleaseMutex((PRKMUTEX)(v5 + 16), 0);
  v7 = P;
  *((_DWORD *)SourceDevice + 12) &= ~0x80u;
LABEL_25:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)v8;
}
