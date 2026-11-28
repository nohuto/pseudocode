/*
 * XREFs of USBPORT_PnPAddDevice @ 0x180034690
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FreeHighResTimer @ 0x180021BEC (USBPORT_FreeHighResTimer.c)
 *     USBPORT_AllocateWorkItem @ 0x180024B00 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_FreeWorkItem @ 0x1800268C0 (USBPORT_FreeWorkItem.c)
 *     MPx_InitializeHsbController @ 0x180028D1C (MPx_InitializeHsbController.c)
 *     USBPORT_FindMiniport @ 0x1800334CC (USBPORT_FindMiniport.c)
 *     USBPORT_InitStateVars @ 0x180033FC4 (USBPORT_InitStateVars.c)
 *     USBPORT_RegisterDeviceInterface @ 0x180034A40 (USBPORT_RegisterDeviceInterface.c)
 *     USBPORT_LogFree @ 0x1800418B4 (USBPORT_LogFree.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1800520E0 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_PnPAddDevice(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  _LIST_ENTRY **Miniport; // r14
  int v6; // ebx
  int HcdDeviceName; // edi
  char *DeviceExtension; // rbx
  PDEVICE_OBJECT v10; // rax
  PDEVICE_OBJECT v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(_QWORD); // rax
  __int64 *v17; // rdi
  __int64 Pool2; // rax
  __int64 v19; // rax
  __m128i si128; // xmm0
  struct _IO_WORKITEM *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  __int64 v24; // rcx
  _DEVICE_OBJECT *v25; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  DeviceName = 0LL;
  Miniport = USBPORT_FindMiniport(DriverObject);
  v6 = *((_DWORD *)Miniport + 18);
  while ( 1 )
  {
    HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, v2);
    if ( HcdDeviceName < 0 )
      goto LABEL_5;
    HcdDeviceName = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( HcdDeviceName >= 0 )
      break;
    ++v2;
    if ( HcdDeviceName != -1073741771 )
      goto LABEL_5;
  }
  DeviceExtension = (char *)SourceDevice->DeviceExtension;
  *(_DWORD *)DeviceExtension = 1329874504;
  v10 = SourceDevice;
  *((_DWORD *)DeviceExtension + 16) = 0;
  *((_DWORD *)DeviceExtension + 1093) = 0;
  *((_QWORD *)DeviceExtension + 2) = v10;
  *((_QWORD *)DeviceExtension + 128) = TargetDevice;
  v11 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_DWORD *)DeviceExtension + 578) = v2;
  *((_QWORD *)DeviceExtension + 129) = v11;
  if ( v11 )
  {
    *((_QWORD *)DeviceExtension + 137) = Miniport;
    *((_QWORD *)DeviceExtension + 136) = DeviceExtension + 7168;
    *((_DWORD *)DeviceExtension + 332) |= 0x2000u;
    *(_QWORD *)(DeviceExtension + 1068) = *(_LIST_ENTRY **)((char *)Miniport + 84);
    DeviceExtension[1075] = 0;
    *((_OWORD *)DeviceExtension + 62) = 0LL;
    *((_DWORD *)DeviceExtension + 330) = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 60LL);
    HcdDeviceName = MPx_InitializeHsbController((__int64)DeviceExtension);
    if ( HcdDeviceName >= 0 )
    {
      *((_QWORD *)DeviceExtension + 1) = USBPORT_Triage_Info;
      if ( *((_DWORD *)Miniport + 19) >= 0xFFFFFD38 )
      {
        *((_DWORD *)DeviceExtension + 1146) = -1;
        HcdDeviceName = -1073741675;
      }
      else
      {
        *((_DWORD *)DeviceExtension + 1146) = *((_DWORD *)Miniport + 19) + 712;
        WorkItem = USBPORT_AllocateWorkItem(SourceDevice, 1);
        *((_QWORD *)DeviceExtension + 628) = WorkItem;
        if ( WorkItem )
        {
          *((_DWORD *)DeviceExtension + 1254) = 0;
          USBPORT_InitStateVars(SourceDevice);
          v15 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v15 + 32) >= 0x12Cu )
          {
            v16 = *(void (__fastcall **)(_QWORD))(v15 + 872);
            if ( v16 )
              v16(*((_QWORD *)DeviceExtension + 136));
          }
          v17 = (__int64 *)(DeviceExtension + 40);
          *((_QWORD *)DeviceExtension + 5) = 0LL;
          if ( DeviceExtension != (char *)-40LL )
          {
            Pool2 = ExAllocatePool2(64LL, 0x8000LL, 1885500277LL);
            if ( Pool2 )
              *v17 = Pool2;
          }
          v19 = *v17;
          if ( *v17 )
          {
            *((_DWORD *)DeviceExtension + 6) = 0;
            *((_DWORD *)DeviceExtension + 7) = 0x8000;
            *((_QWORD *)DeviceExtension + 6) = v19 + 32736;
            *((_DWORD *)DeviceExtension + 8) = 1023;
          }
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          *(__m128i *)(DeviceExtension + 100) = si128;
          *(__m128i *)(DeviceExtension + 76) = si128;
          HcdDeviceName = USBPORT_RegisterDeviceInterface(
                            DeviceExtension,
                            *((_QWORD *)DeviceExtension + 128),
                            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
          if ( HcdDeviceName >= 0 )
          {
            SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 129) + 48LL) & 0x4014;
            SourceDevice->Flags |= 0x2000u;
            SourceDevice->Flags &= ~0x80u;
            HcdDeviceName = 0;
LABEL_5:
            if ( SourceDevice )
              *((_DWORD *)SourceDevice->DeviceExtension + 332) &= ~0x2000u;
            return (unsigned int)HcdDeviceName;
          }
        }
        else
        {
          HcdDeviceName = -1073741670;
        }
      }
    }
  }
  else
  {
    HcdDeviceName = -1073741823;
  }
  if ( SourceDevice )
  {
    v21 = (struct _IO_WORKITEM *)*((_QWORD *)DeviceExtension + 628);
    if ( v21 )
    {
      USBPORT_FreeWorkItem(v21);
      *((_QWORD *)DeviceExtension + 628) = 0LL;
    }
    v22 = (void *)*((_QWORD *)DeviceExtension + 747);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0x70627375u);
      *((_QWORD *)DeviceExtension + 747) = 0LL;
    }
    v23 = (void *)*((_QWORD *)DeviceExtension + 658);
    if ( v23 )
      ExFreePoolWithTag(v23, 0x70627375u);
    v24 = *((_QWORD *)DeviceExtension + 653);
    if ( v24 )
    {
      LOBYTE(v12) = 1;
      USBPORT_FreeHighResTimer(v24, v12, v13);
    }
    USBPORT_LogFree(v24, DeviceExtension + 24);
    v25 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 129);
    if ( v25 )
      IoDetachDevice(v25);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)HcdDeviceName;
}
