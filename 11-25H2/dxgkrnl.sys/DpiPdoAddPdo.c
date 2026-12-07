/*
 * XREFs of DpiPdoAddPdo
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ?DmmSetTemporaryVideoOutputTechnology@@YAJQEAXIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiFdoAddPdoToPdoList
 *     DpiFdoPendingCreatePdoCompletion
 *     DpiFdoRemovePdoFromPdoList
 *     DpiPdoGetDeviceContainerIdFromDescriptor
 *     DpiPdoGetDeviceDescriptor
 *     DpiPdoGetDeviceIdFromDescriptor
 *     DpiPdoRemovePdo
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     WdmlibIoCreateDeviceSecure
 */

__int64 __fastcall DpiPdoAddPdo(
        __int64 a1,
        __int64 a2,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a3,
        char a4,
        char a5,
        BOOLEAN a6,
        struct _DXGK_CONNECTION_USB4_INFO *a7,
        bool *a8,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a9)
{
  unsigned int *DeviceExtension; // rdi
  __int64 v10; // r14
  char v11; // bl
  unsigned int *v13; // r9
  unsigned int *v15; // rax
  char v16; // r13
  __int64 v17; // rdx
  int DeviceIdFromDescriptor; // esi
  int DeviceDescriptor; // eax
  bool v20; // zf
  void *v21; // r12
  const void *v22; // rdx
  unsigned int v23; // eax
  SIZE_T v24; // rax
  __int64 v25; // rbx
  GUID *DeviceClassGuid; // rdx
  NTSTATUS v27; // eax
  PDEVICE_OBJECT v28; // rax
  _DWORD *Pool2; // rax
  NTSTATUS v30; // eax
  PIO_WORKITEM WorkItem; // rax
  unsigned int **v32; // rcx
  int v33; // eax
  char v34; // al
  int PhysicalMonitor; // eax
  _QWORD *v36; // rcx
  PVOID *v37; // rax
  char v38; // r13
  _IO_WORKITEM *v39; // rcx
  void *v40; // rcx
  BOOLEAN Exclusive; // [rsp+28h] [rbp-48h]
  int DefaultSDDLString; // [rsp+30h] [rbp-40h]
  char v44; // [rsp+50h] [rbp-20h]
  char v45; // [rsp+51h] [rbp-1Fh]
  char v46; // [rsp+52h] [rbp-1Eh]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-18h] BYREF
  void *Source1[2]; // [rsp+60h] [rbp-10h] BYREF

  DeviceObject = 0LL;
  DeviceExtension = 0LL;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = 0;
  v45 = 0;
  v46 = 0;
  v44 = 0;
  v13 = *(unsigned int **)(v10 + 3784);
  v15 = v13;
  *(_OWORD *)Source1 = 0LL;
  v16 = 0;
  while ( 1 )
  {
    if ( *(unsigned int **)v15 == v13 )
    {
      goto LABEL_7;
    }
    v17 = *(unsigned int *)(a2 + 24);
    DeviceExtension = v15;
    if ( v15[126] == (_DWORD)v17 )
    {
      break;
    }
    v15 = *(unsigned int **)v15;
  }
  DeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v15 + 3);
  v45 = 1;
  if ( a5 )
  {
LABEL_7:
    DeviceDescriptor = DpiPdoGetDeviceDescriptor(a1, (int *)a2, a3, a4, a5, a6, DefaultSDDLString, Source1);
    DeviceIdFromDescriptor = DeviceDescriptor;
    if ( DeviceDescriptor >= 0 )
    {
      if ( DeviceDescriptor == 259 )
      {
        v21 = Source1[1];
        goto LABEL_76;
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, *(unsigned int *)(a2 + 24));
      v20 = *(_DWORD *)a2 == 1;
      WdLogGlobalForLineNumber = 235;
      if ( !v20 )
      {
        goto LABEL_49;
      }
    }
    v21 = Source1[1];
    if ( v45 != 1 )
    {
      v25 = a1;
LABEL_23:
      DeviceClassGuid = &GUID_DEVCLASS_MONITOR;
      if ( *(_DWORD *)a2 != 1 )
      {
        DeviceClassGuid = &GUID_SD_PDO;
      }
      v27 = WdmlibIoCreateDeviceSecure(
              *(PDRIVER_OBJECT *)(*(_QWORD *)(v10 + 40) + 32LL),
              0x408u,
              0LL,
              0x1Cu,
              0x180u,
              Exclusive,
              &SDDL_DEVOBJ_SYS_ALL_ADM_ALL,
              DeviceClassGuid,
              &DeviceObject);
      DeviceIdFromDescriptor = v27;
      if ( v27 < 0 )
      {
        WdLogSingleEntry1(2LL, v27);
        WdLogGlobalForLineNumber = 371;
        goto LABEL_51;
      }
      v46 = 1;
      DeviceExtension = (unsigned int *)DeviceObject->DeviceExtension;
      DeviceExtension[4] = 1953656900;
      DeviceExtension[5] = 5;
      v28 = DeviceObject;
      *((_QWORD *)DeviceExtension + 4) = v25;
      *((_QWORD *)DeviceExtension + 3) = v28;
      *((_QWORD *)DeviceExtension + 5) = *(_QWORD *)(v10 + 40);
      *((_QWORD *)DeviceExtension + 6) = *(_QWORD *)(v10 + 48);
      *((_BYTE *)DeviceExtension + 56) = 1;
      DeviceExtension[70] = 1;
      LODWORD(v28) = *(_DWORD *)(a2 + 68);
      DeviceExtension[71] = (unsigned int)v28;
      KeInitializeEvent((PRKEVENT)DeviceExtension + 41, NotificationEvent, (_DWORD)v28 != 1);
      KeInitializeEvent((PRKEVENT)DeviceExtension + 42, NotificationEvent, DeviceExtension[71] == 1);
      IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x74727044u, 1u, 0, 0x20u);
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'trpD');
      *((_QWORD *)DeviceExtension + 21) = Pool2;
      if ( !Pool2 )
      {
        DeviceIdFromDescriptor = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 433;
        goto LABEL_51;
      }
      Pool2[26] = 1;
      v30 = ExInitializeResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      DeviceIdFromDescriptor = v30;
      if ( v30 < 0 )
      {
        WdLogSingleEntry1(2LL, v30);
        WdLogGlobalForLineNumber = 446;
        goto LABEL_51;
      }
      v44 = 1;
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *((_QWORD *)DeviceExtension + 119) = WorkItem;
      if ( !WorkItem )
      {
        DeviceIdFromDescriptor = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 465;
        goto LABEL_51;
      }
      *((_QWORD *)DeviceExtension + 14) = &DpiPdoDispatchInternalIoctl;
      *((_QWORD *)DeviceExtension + 16) = DpiPdoDispatchPnp;
      *((_QWORD *)DeviceExtension + 17) = DpiPdoDispatchPower;
      *((_QWORD *)DeviceExtension + 15) = &DpiPdoDispatchIoctl;
      *((_QWORD *)DeviceExtension + 36) = DpiPdoHandleStartDevice;
      *((_QWORD *)DeviceExtension + 40) = DpiPdoHandleStopDevice;
      *((_QWORD *)DeviceExtension + 45) = DpiPdoHandleQueryCapabilities;
      *((_QWORD *)DeviceExtension + 55) = DpiPdoHandleQueryId;
      *((_QWORD *)DeviceExtension + 43) = DpiPdoHandleQueryDeviceRelations;
      *((_QWORD *)DeviceExtension + 48) = DpiPdoHandleQueryDeviceText;
      *((_QWORD *)DeviceExtension + 57) = DpiPdoHandleQueryBusInformation;
      v16 = 1;
      *((_QWORD *)DeviceExtension + 117) = a2;
      DeviceExtension[124] = *(_DWORD *)a2;
      DeviceExtension[125] = *(_DWORD *)(a2 + 20);
      DeviceExtension[126] = *(_DWORD *)(a2 + 24);
      *((_WORD *)DeviceExtension + 254) = 1;
      *((_BYTE *)DeviceExtension + 511) = 0;
      if ( a3 != D3DKMDT_VOT_UNINITIALIZED )
      {
        DeviceExtension[244] = a3;
      }
      DeviceExtension[245] = 0;
      KeWaitForSingleObject((PVOID)(v10 + 3544), Executive, 0, 0, 0LL);
      *(_QWORD *)(a2 + 48) = DeviceObject;
      KeReleaseMutex((PRKMUTEX)(v10 + 3544), 0);
      if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
      {
        DpiFdoAddPdoToPdoList(v10, (__int64)DeviceExtension);
      }
      else
      {
        v32 = *(unsigned int ***)(v10 + 3792);
        if ( *v32 != (unsigned int *)(v10 + 3784) )
        {
          goto LABEL_62;
        }
        *(_QWORD *)DeviceExtension = v10 + 3784;
        *((_QWORD *)DeviceExtension + 1) = v32;
        *v32 = DeviceExtension;
        *(_QWORD *)(v10 + 3792) = DeviceExtension;
        ++*(_DWORD *)(v10 + 3800);
        if ( DeviceExtension[124] != 1 )
        {
LABEL_45:
          DeviceIdFromDescriptor = DpiPdoGetDeviceIdFromDescriptor((__int64)DeviceObject, (__int64)Source1);
          if ( DeviceIdFromDescriptor < 0 )
          {
            if ( DeviceExtension[124] != 1 )
            {
              goto LABEL_50;
            }
            DeviceIdFromDescriptor = 0;
          }
          DpiPdoGetDeviceContainerIdFromDescriptor((__int64)DeviceObject);
          _InterlockedAdd((volatile signed __int32 *)(a2 + 56), 1u);
          DeviceObject->Flags |= 4u;
          DeviceObject->Flags |= 0x2000u;
          DeviceObject->Flags &= ~0x4000u;
          DeviceObject->Flags &= ~0x80u;
          WdLogSingleEntry1(4LL, (__int64)DeviceObject);
          WdLogGlobalForLineNumber = 644;
          v11 = 1;
LABEL_49:
          v16 = v11;
          if ( DeviceIdFromDescriptor == 259 )
          {
            v21 = Source1[1];
            goto LABEL_54;
          }
          goto LABEL_50;
        }
        ++*(_DWORD *)(v10 + 3804);
      }
      if ( DeviceExtension[124] == 1 )
      {
        v33 = DmmSetTemporaryVideoOutputTechnology(
                *(DXGADAPTER **)(v10 + 4032),
                DeviceExtension[126],
                a3,
                (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)(a7 != 0LL
                                                      ? D3DKMDT_VOT_RF|D3DKMDT_VOT_INDIRECT_WIRED
                                                      : D3DKMDT_VOT_UNINITIALIZED));
        DeviceIdFromDescriptor = v33;
        if ( v33 < 0 )
        {
          WdLogSingleEntry1(2LL, v33);
          WdLogGlobalForLineNumber = 562;
          goto LABEL_51;
        }
        v34 = IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a2 + 4));
        PhysicalMonitor = MonitorCreatePhysicalMonitor(
                            *(DXGADAPTER **)(v10 + 4032),
                            DeviceExtension[126],
                            DeviceObject,
                            v34,
                            1,
                            a7,
                            a8,
                            a9);
        DeviceIdFromDescriptor = PhysicalMonitor;
        if ( PhysicalMonitor < 0 )
        {
          WdLogSingleEntry1(2LL, PhysicalMonitor);
          WdLogGlobalForLineNumber = 580;
          goto LABEL_51;
        }
      }
      goto LABEL_45;
    }
    if ( Source1[1] != *((void **)DeviceExtension + 116) )
    {
      if ( !IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a2 + 4)) )
      {
        goto LABEL_16;
      }
      if ( v21 )
      {
        goto LABEL_17;
      }
      if ( !v22 )
      {
LABEL_16:
        if ( !v21 )
        {
LABEL_21:
          *((_BYTE *)DeviceExtension + 511) = 1;
          WdLogSingleEntry1(4LL, (__int64)DeviceObject);
          v25 = a1;
          WdLogGlobalForLineNumber = 329;
          DpiPdoRemovePdo(a1, a2, 1, a8, a9);
          goto LABEL_23;
        }
LABEL_17:
        if ( v22 )
        {
          v23 = DeviceExtension[231];
          if ( HIDWORD(Source1[0]) == v23 )
          {
            v24 = RtlCompareMemory(v21, v22, v23);
            if ( v24 == HIDWORD(Source1[0]) )
            {
              goto LABEL_20;
            }
          }
        }
        goto LABEL_21;
      }
    }
LABEL_20:
    DeviceIdFromDescriptor = 0x40000000;
    goto LABEL_51;
  }
  DeviceIdFromDescriptor = 0x40000000;
  WdLogSingleEntry1(4LL, v17);
  WdLogGlobalForLineNumber = 206;
LABEL_50:
  v21 = Source1[1];
LABEL_51:
  if ( *(_BYTE *)(a2 + 64) == 1 )
  {
    KeWaitForSingleObject((PVOID)(v10 + 3544), Executive, 0, 0, 0LL);
    DpiFdoPendingCreatePdoCompletion(a1, a2);
    KeReleaseMutex((PRKMUTEX)(v10 + 3544), 0);
  }
LABEL_54:
  if ( DeviceIdFromDescriptor >= 0 || v46 != 1 )
  {
    goto LABEL_76;
  }
  if ( v16 == 1 )
  {
    if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
    {
      v36 = *(_QWORD **)DeviceExtension;
      if ( *(unsigned int **)(*(_QWORD *)DeviceExtension + 8LL) == DeviceExtension )
      {
        v37 = (PVOID *)*((_QWORD *)DeviceExtension + 1);
        if ( *v37 == DeviceExtension )
        {
          *v37 = v36;
          v36[1] = v37;
          --*(_DWORD *)(v10 + 3800);
          v38 = v44;
          if ( DeviceExtension[124] == 1 )
          {
            --*(_DWORD *)(v10 + 3804);
          }
          goto LABEL_65;
        }
      }
LABEL_62:
      __fastfail(3u);
    }
    DpiFdoRemovePdoFromPdoList(v10, (__int64 *)DeviceExtension);
    v38 = v44;
  }
  else
  {
    v38 = v44;
  }
LABEL_65:
  KeWaitForSingleObject((PVOID)(v10 + 3544), Executive, 0, 0, 0LL);
  *(_QWORD *)(a2 + 48) = 0LL;
  KeReleaseMutex((PRKMUTEX)(v10 + 3544), 0);
  *((_QWORD *)DeviceExtension + 117) = 0LL;
  if ( *((_QWORD *)DeviceExtension + 121) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 60);
  }
  if ( v38 == 1 )
  {
    ExDeleteResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  }
  v39 = (_IO_WORKITEM *)*((_QWORD *)DeviceExtension + 119);
  if ( v39 )
  {
    IoFreeWorkItem(v39);
  }
  v40 = (void *)*((_QWORD *)DeviceExtension + 21);
  if ( v40 )
  {
    ExFreePoolWithTag(v40, 0);
    *((_QWORD *)DeviceExtension + 21) = 0LL;
  }
  if ( DeviceObject )
  {
    IoDeleteDevice(DeviceObject);
    DeviceObject = 0LL;
  }
LABEL_76:
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
  return (unsigned int)DeviceIdFromDescriptor;
}
