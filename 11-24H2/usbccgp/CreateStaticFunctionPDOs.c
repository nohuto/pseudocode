/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1400255E8
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C47C (WPP_RECORDER_SF_dd.c)
 *     CheckIppUsbAltIndex @ 0x14000DBE4 (CheckIppUsbAltIndex.c)
 *     RecordStartFailData @ 0x14000FDFC (RecordStartFailData.c)
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x140012F80 (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 *     InitCSInfo @ 0x140013BB4 (InitCSInfo.c)
 *     IsProtectedPrintEnabled @ 0x140013D44 (IsProtectedPrintEnabled.c)
 *     memset @ 0x1400153C0 (memset.c)
 *     CheckOptInWinUsbPrint @ 0x1400234A8 (CheckOptInWinUsbPrint.c)
 *     SetFunctionHandleData @ 0x140027C9C (SetFunctionHandleData.c)
 *     FreeResourcesForFunctionSuspend @ 0x1400297B4 (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029E38 (IsFunctionRemoteWakeCapable.c)
 *     InvokePdoEnableCallbacks @ 0x14002C51C (InvokePdoEnableCallbacks.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D4EC (AllocateResourcesForFunctionSuspend.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _UNKNOWN **v3; // r8
  NTSTATUS ResourcesForFunctionSuspend; // esi
  unsigned int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // ebx
  int v9; // ebp
  unsigned int v10; // eax
  __int64 Pool2; // rax
  unsigned int v12; // r13d
  __int64 v13; // r14
  char *DeviceExtension; // rbx
  char *v15; // rbx
  int v16; // eax
  int v17; // ecx
  unsigned __int8 *v18; // rbp
  __int64 v19; // rcx
  PUSB_INTERFACE_DESCRIPTOR v20; // rax
  PUSB_INTERFACE_DESCRIPTOR v21; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v23; // rcx
  unsigned __int8 bAlternateSetting; // al
  char v25; // cl
  __int64 v26; // rax
  char v27; // al
  __int64 v28; // rdx
  unsigned int i; // ebx
  _DEVICE_OBJECT *v30; // rbp
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-40h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjectb; // [rsp+30h] [rbp-38h]
  unsigned int v37; // [rsp+70h] [rbp+8h]
  PDEVICE_OBJECT v38; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = &WPP_RECORDER_INITIALIZED;
  v37 = 0;
  ResourcesForFunctionSuspend = 0;
  v6 = 0;
  LOBYTE(v7) = *(_BYTE *)(v2 + 4);
  v8 = 0;
  if ( (_BYTE)v7 )
  {
    do
    {
      a2 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v8);
      if ( *(_BYTE *)(a2 + 5) == 13 )
      {
        v9 = *(unsigned __int8 *)(a2 + 2);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)Exclusive = *(unsigned __int8 *)(a2 + 2);
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1376),
            4u,
            1u,
            0xAu,
            (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
            *(_QWORD *)Exclusive);
        }
        InitCSInfo(a1, v9);
        v3 = &WPP_RECORDER_INITIALIZED;
      }
      v7 = *(unsigned __int8 *)(v2 + 4);
      ++v8;
    }
    while ( v8 < v7 );
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = (unsigned __int8)v7;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1376),
      4u,
      1u,
      0xBu,
      (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
      *(_QWORD *)Exclusive,
      *(_DWORD *)(a1 + 116));
  }
  v10 = InvokePdoEnableCallbacks(a1, a2, v3);
  *(_DWORD *)(a1 + 120) = v10;
  Pool2 = ExAllocatePool2(64LL, 8LL * v10 + 16, 1130525525LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)Exclusive = 0;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0xCu,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *(_QWORD *)Exclusive);
    }
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_56:
    if ( *(_QWORD *)(a1 + 128) )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 120); ++i )
      {
        v30 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 128) + 8LL * i + 8);
        if ( v30 )
        {
          FreeResourcesForFunctionSuspend(v30->DeviceExtension);
          IoDeleteDevice(v30);
        }
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 128), 0x43627355u);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)Exclusive = ResourcesForFunctionSuspend;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x11u,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *(_QWORD *)Exclusive);
    }
    return (unsigned int)ResourcesForFunctionSuspend;
  }
  v12 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
    goto LABEL_53;
  while ( 1 )
  {
    v38 = 0LL;
    v13 = *(_QWORD *)(a1 + 1144) + 88LL * v12;
    if ( (*(_DWORD *)(v13 + 80) & 0x10) == 0 )
      break;
LABEL_52:
    if ( ++v12 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_53;
  }
  if ( v6 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_56;
  }
  ResourcesForFunctionSuspend = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x578u, 0LL, 0x22u, 0x80u, 0, &v38);
  if ( ResourcesForFunctionSuspend >= 0 && v38 )
  {
    DeviceExtension = (char *)v38->DeviceExtension;
    memset(DeviceExtension + 5, 0, 0x573uLL);
    strcpy(DeviceExtension, "UsbC");
    v15 = DeviceExtension + 8;
    v38->Flags |= 0x2000u;
    *(_DWORD *)v15 = 1131373648;
    *((_DWORD *)v15 + 1) = v12;
    *((_QWORD *)v15 + 28) = v38;
    *((_QWORD *)v15 + 29) = a1;
    *((_QWORD *)v15 + 36) = 0LL;
    v15[118] = 0;
    *((_QWORD *)v15 + 30) = v13;
    *((_DWORD *)v15 + 4) = 1;
    *((_DWORD *)v15 + 74) = 0;
    KeInitializeSpinLock((PKSPIN_LOCK)v15 + 52);
    *((_DWORD *)v15 + 74) |= 8u;
    *((_QWORD *)v15 + 53) = 0LL;
    v15[301] = *(_BYTE *)(a1 + 1370) == 0;
    *((_QWORD *)v15 + 49) = *(_QWORD *)(a1 + 1376);
    *((_QWORD *)v15 + 42) = 0LL;
    *((_QWORD *)v15 + 45) = 0LL;
    *((_QWORD *)v15 + 44) = v15 + 344;
    *((_QWORD *)v15 + 43) = v15 + 344;
    *((_DWORD *)v15 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v15 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v15 + 35);
    KeInitializeEvent((PRKEVENT)v15 + 18, SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)v15 + 57);
    *((_QWORD *)v15 + 59) = v15 + 464;
    *((_QWORD *)v15 + 58) = v15 + 464;
    *((_QWORD *)v15 + 13) = v15 + 96;
    *((_QWORD *)v15 + 12) = v15 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v15 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v15 + 24) = v15 + 184;
    *((_QWORD *)v15 + 23) = v15 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v15 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v15 + 200), NotificationEvent, 1u);
    v16 = *(unsigned __int8 *)(v13 + 5);
    *((_DWORD *)v15 + 2) = v16;
    v17 = *(unsigned __int8 *)(v13 + 6);
    *((_DWORD *)v15 + 3) = v17;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v16;
      *(_DWORD *)Exclusive = v17;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0xEu,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *(_QWORD *)Exclusive,
        DeviceObjectb);
    }
    *((_OWORD *)v15 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v15 + 136) = *(_WORD *)(a1 + 112);
    v18 = ***(unsigned __int8 ****)(v13 + 8);
    v19 = *((_QWORD *)v15 + 29);
    if ( *(_WORD *)(v19 + 98) > 0x200u && (*(_DWORD *)(v19 + 1232) & 0x20) == 0 )
    {
      v20 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v19 + 48),
              ***(PVOID ***)(v13 + 8),
              v18[2],
              -1,
              8,
              6,
              98);
      if ( v20 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v15 + 29) + 1371LL) )
        {
          v15[303] = 1;
          v15[305] = v20->bAlternateSetting;
        }
      }
    }
    if ( v18[5] != 0xFF )
      goto LABEL_36;
    v21 = USBD_ParseConfigurationDescriptorEx(
            *(PUSB_CONFIGURATION_DESCRIPTOR *)(*((_QWORD *)v15 + 29) + 48LL),
            v18,
            v18[2],
            -1,
            7,
            1,
            4);
    if ( !v21 )
    {
LABEL_35:
      v6 = v37;
LABEL_36:
      if ( (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline()
        && v18[5] == 7
        && CheckOptInWinUsbPrint(*(_WORD *)(*((_QWORD *)v15 + 29) + 104LL), *(_WORD *)(*((_QWORD *)v15 + 29) + 106LL)) )
      {
        v15[408] = 1;
      }
      v25 = *(_BYTE *)(***(_QWORD ***)(v13 + 8) + 8LL);
      if ( v25 )
        v15[271] = v25;
      v26 = *(_QWORD *)(v13 + 16);
      if ( v26 )
      {
        v27 = *(_BYTE *)(v26 + 7);
        if ( v27 )
          v15[271] = v27;
      }
      v28 = v6++;
      v37 = v6;
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v28 + 8) = v38;
      *(_QWORD *)(88LL * v12 + *(_QWORD *)(a1 + 1144) + 72) = v38;
      v38->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
      if ( *(_BYTE *)(a1 + 1369) )
        SetFunctionHandleData(a1, v15, *(_QWORD *)(*(_QWORD *)(a1 + 1360) + 8LL * v12));
      if ( *(_BYTE *)(a1 + 1370) )
      {
        ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v15);
        if ( ResourcesForFunctionSuspend < 0 )
          goto LABEL_56;
        *(_BYTE *)(*((_QWORD *)v15 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v15);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(DeviceObjectb) = v6;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 1376),
          4u,
          1u,
          0xFu,
          (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
          v38,
          DeviceObjectb);
      }
      goto LABEL_52;
    }
    IsEnabledDeviceUsageNoInline = Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline();
    v23 = *((_QWORD *)v15 + 29);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( CheckOptInWinUsbPrint(*(_WORD *)(v23 + 104), *(_WORD *)(v23 + 106)) )
      {
        bAlternateSetting = v21->bAlternateSetting;
        v15[408] = 1;
LABEL_34:
        v15[305] = bAlternateSetting;
        goto LABEL_35;
      }
      v23 = *((_QWORD *)v15 + 29);
    }
    v15[303] = 1;
    if ( !CheckIppUsbAltIndex(*(_WORD *)(v23 + 104), *(_WORD *)(v23 + 106), v18[2]) && !IsProtectedPrintEnabled() )
      goto LABEL_35;
    v15[304] = 1;
    bAlternateSetting = v21->bAlternateSetting;
    goto LABEL_34;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusivea = ResourcesForFunctionSuspend;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0xDu,
      (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
      *(_QWORD *)Exclusivea);
  }
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_53:
  if ( ResourcesForFunctionSuspend < 0 )
    goto LABEL_56;
  **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = *(_DWORD *)(a1 + 120);
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      4u,
      1u,
      0x10u,
      (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
      *(_QWORD *)Exclusive);
  }
  return (unsigned int)ResourcesForFunctionSuspend;
}
