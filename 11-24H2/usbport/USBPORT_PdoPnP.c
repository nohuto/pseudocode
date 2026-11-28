/*
 * XREFs of USBPORT_PdoPnP @ 0x18001E404
 * Callers:
 *     USBPORT_DispatchPnP @ 0x18001C5A0 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18001FD10 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_GetBusInterface @ 0x18002007C (USBPORT_GetBusInterface.c)
 *     MPf_TakePortControl @ 0x180028BA0 (MPf_TakePortControl.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x180033384 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_GetIdString @ 0x1800337F0 (USBPORT_GetIdString.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x180033974 (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x180034A08 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_SetRhPnpState @ 0x180034BDC (USBPORT_SetRhPnpState.c)
 *     USBPORT_StopRootHubPdo @ 0x180034C4C (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1800390CC (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003AA10 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_Check_DCA_Enabled @ 0x18003F7E0 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x18003F82C (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_PdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rsi
  unsigned __int64 Information; // r15
  int *v6; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int MinorFunction; // edx
  __int64 v9; // rax
  int Status; // edi
  __int64 Length; // rcx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rdx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // r12
  _DWORD *Pool2; // rax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  _DEVICE_OBJECT *v22; // rcx
  PIRP v23; // rax
  _IRP *v24; // r12
  _IO_STACK_LOCATION *v25; // rax
  _IO_STACK_LOCATION *v26; // rcx
  unsigned int Flags; // eax
  unsigned int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  ULONG_PTR v32; // rbx
  __int64 IdString; // rax
  int BusInterface; // eax
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  int *v38; // rbx
  int v39; // edx
  __int128 *v40; // rdi
  __int64 v41; // rbx
  void *v42; // rax
  __int64 v43; // rdx
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  _QWORD *P; // [rsp+30h] [rbp-59h]
  unsigned __int8 Lock; // [rsp+38h] [rbp-51h]
  unsigned int Options; // [rsp+3Ch] [rbp-4Dh]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+40h] [rbp-49h]
  struct _KEVENT Event; // [rsp+48h] [rbp-41h] BYREF
  __int128 v51; // [rsp+60h] [rbp-29h] BYREF
  __int64 v52; // [rsp+70h] [rbp-19h]
  int v53; // [rsp+78h] [rbp-11h]
  _OWORD Src[2]; // [rsp+80h] [rbp-9h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  Information = Irp->IoStatus.Information;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F445052u);
  v6 = *(int **)(*((_QWORD *)DeviceExtension + 2) + 64LL);
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  *((_DWORD *)DeviceExtension + 17) = MinorFunction;
  DeviceExtension[(((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 18, 1u) + 1) & 0xF)
                + 76] = MinorFunction;
  v9 = USBPORT_Core_AllocIoRequest(DeviceObject, Irp, 1886285904LL);
  P = (_QWORD *)v9;
  if ( v9 )
  {
    Length = CurrentStackLocation->MinorFunction;
    if ( (unsigned int)Length <= 7 )
    {
      if ( (_DWORD)Length == 7 )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( !(_DWORD)Length )
          goto LABEL_11;
        Length = (unsigned int)(Length - 1);
        if ( !(_DWORD)Length )
          goto LABEL_11;
        Length = (unsigned int)(Length - 2);
        if ( (_DWORD)Length != 1 )
          goto LABEL_11;
        Pool2 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1885500277LL);
        Information = (unsigned __int64)Pool2;
        if ( !Pool2 )
        {
          Status = -1073741670;
          goto LABEL_85;
        }
        *Pool2 = 1;
        ObfReferenceObject(DeviceObject);
        *(_QWORD *)(Information + 8) = DeviceObject;
      }
      else if ( CurrentStackLocation->MinorFunction )
      {
        Length = (unsigned int)(Length - 1);
        if ( !(_DWORD)Length )
          goto LABEL_24;
        v12 = Length - 1;
        if ( v12 )
        {
          Length = (unsigned int)(v12 - 1);
          if ( !(_DWORD)Length )
            goto LABEL_24;
          v13 = Length - 1;
          if ( v13 )
          {
            Length = (unsigned int)(v13 - 1);
            if ( (unsigned int)Length >= 2 )
            {
LABEL_11:
              Status = Irp->IoStatus.Status;
LABEL_25:
              v17 = (void *)v9;
LABEL_86:
              USBPORT_Core_IoCompleteIrp(Length, Irp, v17, Status, Information);
              return (unsigned int)Status;
            }
LABEL_24:
            Status = 0;
            goto LABEL_25;
          }
          v14 = 3LL;
        }
        else
        {
          if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 7LL) == 4 )
          {
            USBPORT_RootHub_RemoveDevice(*((_QWORD *)DeviceExtension + 2), DeviceObject);
            v15 = (void *)*((_QWORD *)DeviceExtension + 135);
            Status = 0;
            if ( v15 )
            {
              ExFreePoolWithTag(v15, 0x70627375u);
              *((_QWORD *)DeviceExtension + 135) = 0LL;
            }
            v16 = (void *)*((_QWORD *)DeviceExtension + 138);
            if ( v16 )
            {
              ExFreePoolWithTag(v16, 0x70627375u);
              *((_QWORD *)DeviceExtension + 138) = 0LL;
            }
            USBPORT_Core_UnlinkAndFreeIoRequest(P, (__int64)Irp);
            v17 = 0LL;
            USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 86, 1);
            KeWaitForSingleObject(DeviceExtension + 744, Executive, 0, 0, 0LL);
            USBPORT_SetRhPnpState(DeviceObject, 8LL);
            IoDeleteDevice(DeviceObject);
            goto LABEL_86;
          }
          v14 = 6LL;
        }
        USBPORT_SetRhPnpState(DeviceObject, v14);
        if ( v6[16] == 1 )
          USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
      }
      else
      {
        DeviceExtension[1116] = 0;
        if ( *((_DWORD *)DeviceExtension + 16) == 1 )
          goto LABEL_24;
        USBPORT_Check_ForcePortsHighSpeed_Enabled(*((_QWORD *)DeviceExtension + 2));
        USBPORT_Check_DCA_Enabled(*((_QWORD *)DeviceExtension + 2));
        if ( (v6[330] & 0x10) != 0 )
          MPf_TakePortControl(v6);
        *((_DWORD *)DeviceExtension + 110) = 1;
        PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
        if ( !*((_QWORD *)DeviceExtension + 128) )
        {
          Status = USBPORT_CreateRootHubDeviceHandle(DeviceObject);
          if ( Status < 0 )
          {
            USBPORT_SetRhPnpState(DeviceObject, 2LL);
            goto LABEL_85;
          }
        }
        if ( !*(_QWORD *)(*((_QWORD *)DeviceExtension + 128) + 472LL) )
          USBPORT_GetPhysicalDeviceObjectName(DeviceObject);
        USBPORT_RegisterAndEnableDeviceInterface(DeviceExtension, DeviceObject, &GUID_DEVINTERFACE_USB_HUB);
        USBPORT_SetRhPnpState(DeviceObject, 1LL);
      }
LABEL_15:
      Status = 0;
LABEL_85:
      v17 = P;
      goto LABEL_86;
    }
    v19 = Length - 8;
    if ( v19 )
    {
      Length = (unsigned int)(v19 - 1);
      if ( !(_DWORD)Length )
      {
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        *(_OWORD *)&SecurityContext->SecurityQos = *(_OWORD *)(DeviceExtension + 444);
        *(_OWORD *)&SecurityContext->DesiredAccess = *(_OWORD *)(DeviceExtension + 460);
        *(_OWORD *)&SecurityContext[1].AccessState = *(_OWORD *)(DeviceExtension + 476);
        *(_OWORD *)&SecurityContext[2].SecurityQos = *(_OWORD *)(DeviceExtension + 492);
        goto LABEL_15;
      }
      v20 = Length - 10;
      if ( v20 )
      {
        v21 = v20 - 2;
        if ( !v21 )
        {
          v29 = ExAllocatePool2(256LL, 24LL, 1885500277LL);
          v17 = P;
          if ( v29 )
          {
            Information = v29;
            *(GUID *)v29 = GUID_BUS_TYPE_USB;
            *(_DWORD *)(v29 + 16) = 15;
            *(_DWORD *)(v29 + 20) = 0;
            Status = 0;
          }
          else
          {
            Status = -1073741670;
          }
          goto LABEL_86;
        }
        Length = (unsigned int)(v21 - 1);
        if ( !(_DWORD)Length )
        {
          v22 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 2);
          Options = CurrentStackLocation->Parameters.Create.Options;
          Lock = CurrentStackLocation->Parameters.SetLock.Lock;
          memset(&Event, 0, sizeof(Event));
          DeviceObjecta = IoGetAttachedDevice(v22);
          v23 = IoAllocateIrp(DeviceObjecta->StackSize, 0);
          v24 = v23;
          if ( v23 )
          {
            v23->IoStatus.Status = -1073741637;
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v25 = v24->Tail.Overlay.CurrentStackLocation;
            v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
            v25[-1].Context = &Event;
            v25[-1].Control = -32;
            v26 = v24->Tail.Overlay.CurrentStackLocation;
            v26[-1].MajorFunction = CurrentStackLocation->MajorFunction;
            v26[-1].MinorFunction = CurrentStackLocation->MinorFunction;
            v26[-1].FileObject = CurrentStackLocation->FileObject;
            v26[-1].Parameters.SetLock.Lock = Lock;
            v26[-1].Parameters.Create.Options = Options;
            if ( IofCallDriver(DeviceObjecta, v24) == 259 )
              KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
            Status = v24->IoStatus.Status;
            IoFreeIrp(v24);
            if ( Status >= 0 && Options - 1 <= 2 )
            {
              if ( Lock )
                _InterlockedAdd((volatile signed __int32 *)DeviceExtension + 288, 1u);
              else
                _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 288);
              Flags = DeviceObject->Flags;
              v17 = P;
              if ( *((_DWORD *)DeviceExtension + 288) )
                v28 = Flags & 0xFFFFDFFF;
              else
                v28 = Flags | 0x2000;
              DeviceObject->Flags = v28;
              goto LABEL_86;
            }
          }
          else
          {
            Status = -1073741670;
          }
          goto LABEL_85;
        }
        if ( (_DWORD)Length != 1 )
          goto LABEL_11;
        if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 5LL) != 3 )
        {
          if ( v6[16] == 1 )
            USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
          USBPORT_DeregisterDeviceInterface(DeviceExtension);
        }
        goto LABEL_15;
      }
      v30 = CurrentStackLocation->Parameters.Read.Length;
      if ( !v30 )
      {
        v53 = *(_DWORD *)L"";
        v37 = *((_QWORD *)DeviceExtension + 2);
        v51 = *(_OWORD *)L"USB\\ROOT_HUB";
        v38 = *(int **)(v37 + 64);
        v52 = *(_QWORD *)L"_HUB";
        v39 = *v38;
        Src[1] = *(_OWORD *)L"_HUB20";
        Src[0] = *(_OWORD *)L"USB\\ROOT_HUB20";
        USBPORT_AssertSig((ULONG_PTR)v38, v39, 0x4F444648u);
        v40 = &v51;
        if ( (v38[330] & 0x10) != 0 )
          v40 = Src;
        Information = 0LL;
        v41 = (v38[330] & 0x10) != 0 ? 4 : 0;
        v42 = (void *)ExAllocatePool2(256LL, v41 + 28, 1885500277LL);
        if ( v42 )
        {
          Information = (unsigned __int64)v42;
          memmove(v42, v40, v41 + 28);
        }
        v43 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
        if ( *(_QWORD *)(v43 + 40) )
        {
          Length = *(_QWORD *)(v43 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
          *(_DWORD *)Length = 1684624964;
          *(_QWORD *)(Length + 8) = Information;
          *(_QWORD *)(Length + 16) = 0LL;
          *(_QWORD *)(Length + 24) = 0LL;
        }
        Status = 0;
        goto LABEL_85;
      }
      v31 = v30 - 1;
      if ( v31 )
      {
        Length = v31 - 1;
        if ( (_DWORD)Length )
        {
          v17 = (void *)v9;
          if ( (_DWORD)Length == 1 )
          {
            Information = 0LL;
            Status = 0;
          }
          else
          {
            Status = Irp->IoStatus.Status;
          }
          goto LABEL_86;
        }
        Information = 0LL;
        goto LABEL_24;
      }
      v32 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      USBPORT_AssertSig(v32, *(_DWORD *)v32, 0x4F444648u);
      IdString = USBPORT_GetIdString(
                   *((_QWORD *)DeviceExtension + 2),
                   *(unsigned __int16 *)(v32 + 1364),
                   *(unsigned __int16 *)(v32 + 1366),
                   *(unsigned __int8 *)(v32 + 1368));
      Length = *((_QWORD *)DeviceExtension + 2);
      Information = IdString;
      BusInterface = 0;
      v35 = *(_QWORD *)(Length + 64);
      if ( *(_QWORD *)(v35 + 40) )
      {
        Length = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24));
        v36 = *(_QWORD *)(v35 + 40) + 32LL * ((unsigned int)Length & *(_DWORD *)(v35 + 32));
        *(_DWORD *)v36 = 1684625224;
        *(_QWORD *)(v36 + 8) = Information;
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_QWORD *)(v36 + 24) = 0LL;
      }
    }
    else
    {
      BusInterface = USBPORT_GetBusInterface(*((_QWORD *)DeviceExtension + 2), DeviceObject, Irp);
    }
    Status = BusInterface;
    goto LABEL_85;
  }
  Irp->IoStatus.Information = 0LL;
  Status = -1073741670;
  Irp->IoStatus.Status = -1073741670;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)Status;
}
