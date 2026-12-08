/*
 * XREFs of NvmeAdapterStartDevice
 * Callers:
 *     NvmeAdapterStartDeviceIrp
 *     NvmePnpAsyncStartCompleteWorker
 * Callees:
 *     NvmeAdapterCompleteInitialization
 *     NvmeAdapterConfigureResources
 *     NvmeAdapterGetSystemPowerHint
 *     NvmeAdapterGetSystemPowerResumeLatency
 *     NvmeAdapterInitializeFabricProperties
 *     NvmeAdapterInitializeWmi
 *     NvmeAdapterRegisterDeviceInterface
 *     NvmeAdapterRestart
 *     NvmeAdapterStartMiniport
 *     NvmeAdapterUnlock
 *     NvmeControllerSystemPowerHint
 *     PortMiniportRegistryInitialize
 *     RaGetBusData
 *     RaidAllocatePool
 *     RaidQueryPciMsixTableConfigurationInterface
 *     RaInitializeConfiguration
 */

__int64 __fastcall NvmeAdapterStartDevice(__int64 Context, __int64 a2)
{
  __int32 v3; // eax
  __int64 v5; // rax
  unsigned int *v6; // r15
  unsigned int *v7; // r12
  int started; // edi
  _DWORD *v9; // rsi
  PVOID Pool; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  int SystemPowerResumeLatency; // eax
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rcx
  _DWORD v25[2]; // [rsp+40h] [rbp-10h] BYREF
  int SystemPowerHint; // [rsp+48h] [rbp-8h]
  int v27; // [rsp+4Ch] [rbp-4h]
  int Data; // [rsp+90h] [rbp+40h] BYREF
  ULONG RequiredSize; // [rsp+A0h] [rbp+50h] BYREF
  ULONG Type; // [rsp+A8h] [rbp+58h] BYREF

  Data = 0;
  RequiredSize = 0;
  Type = 0;
  v3 = _InterlockedExchange((volatile __int32 *)(Context + 84), 1);
  if ( v3 != 2 )
  {
    if ( v3 != 8 )
    {
      return 0LL;
    }
    *(_QWORD *)(Context + 144) |= 0x200uLL;
  }
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(unsigned int **)(v5 + 8);
  v7 = *(unsigned int **)(v5 + 16);
  started = RaInitializeConfiguration(
              (_DWORD *)(Context + 176),
              *(_QWORD *)(Context + 400),
              *(_DWORD *)(Context + 568),
              *(_DWORD *)(Context + 572),
              BYTE1(*(_QWORD *)(Context + 144)) & 1,
              (*(_QWORD *)(Context + 144) & 0x200LL) != 0);
  if ( started >= 0 )
  {
    v9 = *(_DWORD **)(Context + 400);
    if ( !v9 )
    {
      *(_DWORD *)(Context + 1012) = 3;
      started = -1073741810;
      goto LABEL_52;
    }
    started = NvmeAdapterConfigureResources(Context, v6, v7);
    if ( started < 0 )
    {
      *(_DWORD *)(Context + 1012) = 4;
      goto LABEL_52;
    }
    if ( *(_DWORD *)(Context + 184) == 5 )
    {
      if ( !*(_QWORD *)(Context + 576) )
      {
        Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xA8uLL, 0x564E6152u, *(void **)(Context + 8));
        *(_QWORD *)(Context + 576) = Pool;
        if ( !Pool )
        {
          started = -1073741801;
          goto LABEL_52;
        }
      }
      if ( IoGetDevicePropertyData(
             *(PDEVICE_OBJECT *)(Context + 32),
             &DEVPKEY_Device_Address,
             0,
             0,
             4u,
             &Data,
             &RequiredSize,
             &Type) >= 0 )
      {
        **(_WORD **)(Context + 576) = HIWORD(Data);
        *(_WORD *)(*(_QWORD *)(Context + 576) + 2LL) = Data;
      }
      RequiredSize = RaGetBusData(*(_QWORD *)(Context + 584) + 16LL, 4LL, *(_QWORD *)(Context + 576) + 8LL, v11, 64);
      RaidQueryPciMsixTableConfigurationInterface(Context);
    }
    if ( (*(_BYTE *)(Context + 144) & 1) != 0 && !*(_QWORD *)(Context + 592) )
    {
      started = NvmeAdapterInitializeFabricProperties(Context);
      if ( started < 0 )
      {
        *(_DWORD *)(Context + 1012) = 5;
        goto LABEL_52;
      }
    }
    *(_DWORD *)(Context + 904) = 64;
    PortMiniportRegistryInitialize(Context + 904);
    started = NvmeAdapterStartMiniport(Context, v9, v12);
    if ( started >= 0 )
    {
      if ( (*(_DWORD *)(Context + 144) & 0x200LL) == 0 )
      {
        started = NvmeAdapterCompleteInitialization(Context);
        if ( started < 0 )
        {
          goto LABEL_52;
        }
        NvmeAdapterRegisterDeviceInterface(Context);
        NvmeAdapterInitializeWmi(Context);
        v13 = *(_QWORD *)(Context + 160);
        if ( *(_BYTE *)v13 != 1
          && (*(_DWORD *)(Context + 144) & 0x1000LL) != 0
          && IoRegisterDeviceInterface(
               *(PDEVICE_OBJECT *)(Context + 32),
               &GUID_STORPORT_NON_POFX_MINIPORT,
               0LL,
               (PUNICODE_STRING)(v13 + 336)) >= 0
          && IoSetDeviceInterfaceState((PUNICODE_STRING)(*(_QWORD *)(Context + 160) + 336LL), 1u) < 0 )
        {
          RtlFreeUnicodeString((PUNICODE_STRING)(*(_QWORD *)(Context + 160) + 336LL));
        }
      }
      if ( IsSystemAoAC && _bittest((const signed __int32 *)(*(_QWORD *)(Context + 400) + 184LL), 0x1Eu) )
      {
        if ( PoRegisterPowerSettingCallback(
               *(PDEVICE_OBJECT *)(Context + 8),
               &GUID_LOW_POWER_EPOCH,
               (PPOWER_SETTING_CALLBACK)NvmePowerSettingCallback,
               (PVOID)Context,
               (PVOID *)(*(_QWORD *)(Context + 160) + 280LL)) >= 0 )
        {
          LOBYTE(v14) = 1;
          v15 = PoRegisterCoalescingCallback(
                  (__int64)NvmeAdapterCoalescingCallback,
                  v14,
                  *(_QWORD *)(Context + 160) + 288LL,
                  Context);
          v16 = *(_QWORD *)(Context + 160);
          if ( v15 < 0 )
          {
            PoUnregisterPowerSettingCallback(*(PVOID *)(v16 + 280));
            *(_QWORD *)(*(_QWORD *)(Context + 160) + 280LL) = 0LL;
          }
          else
          {
            *(_DWORD *)(v16 + 176) &= ~0x2000u;
            v17 = *(_QWORD *)(Context + 160);
            v25[0] = 1;
            v25[1] = 16;
            *(_DWORD *)(v17 + 176) &= ~0x4000u;
            SystemPowerHint = NvmeAdapterGetSystemPowerHint(Context);
            SystemPowerResumeLatency = NvmeAdapterGetSystemPowerResumeLatency(SystemPowerHint);
            v19 = *(_QWORD *)(Context + 1136);
            v27 = SystemPowerResumeLatency;
            NvmeControllerSystemPowerHint(v19, v25);
          }
        }
        v20 = PoRegisterPowerSettingCallback(
                *(PDEVICE_OBJECT *)(Context + 8),
                &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
                (PPOWER_SETTING_CALLBACK)NvmePowerSettingCallback,
                (PVOID)Context,
                (PVOID *)(*(_QWORD *)(Context + 160) + 296LL));
        v21 = *(_QWORD *)(Context + 160);
        if ( v20 < 0 )
        {
          *(_QWORD *)(v21 + 296) = 0LL;
        }
        else
        {
          *(_DWORD *)(v21 + 176) &= ~0x8000u;
        }
        started = 0;
      }
      if ( _bittest((const signed __int32 *)(*(_QWORD *)(Context + 400) + 184LL), 0x1Eu) )
      {
        PoRegisterPowerSettingCallback(
          *(PDEVICE_OBJECT *)(Context + 8),
          &GUID_DISK_MAX_POWER,
          (PPOWER_SETTING_CALLBACK)NvmePowerSettingCallback,
          (PVOID)Context,
          (PVOID *)(*(_QWORD *)(Context + 160) + 304LL));
        if ( IoRegisterDeviceInterface(
               *(PDEVICE_OBJECT *)(Context + 32),
               &GUID_DEVINTERFACE_THERMAL_COOLING,
               0LL,
               (PUNICODE_STRING)(*(_QWORD *)(Context + 160) + 320LL)) >= 0 )
        {
          *(_DWORD *)(*(_QWORD *)(Context + 160) + 176LL) |= 0x10000u;
          IoSetDeviceInterfaceState((PUNICODE_STRING)(*(_QWORD *)(Context + 160) + 320LL), 1u);
        }
        started = 0;
      }
      if ( (*(_DWORD *)(Context + 144) & 0x200LL) != 0 )
      {
        NvmeAdapterUnlock(Context);
        NvmeAdapterRestart(Context);
      }
      if ( (*(_DWORD *)(Context + 376) & 2) != 0 )
      {
        v22 = *(_QWORD *)(Context + 1136);
        if ( FeatureFixTRIMAddSCSIPassthrough )
        {
          **(_QWORD **)(*(_QWORD *)(v22 + 1288) + 40LL) = KeQueryUnbiasedInterruptTime();
        }
        if ( !_InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v22 + 1288) + 40LL) + 192LL),
                1,
                0) )
        {
          KeSetCoalescableTimer(
            (PKTIMER)(*(_QWORD *)(*(_QWORD *)(v22 + 1288) + 40LL) + 128LL),
            (LARGE_INTEGER)-50000000LL,
            0x7D0u,
            0x12Cu,
            (PKDPC)(*(_QWORD *)(*(_QWORD *)(v22 + 1288) + 40LL) + 64LL));
        }
      }
    }
  }
  else
  {
    *(_DWORD *)(Context + 1012) = 2;
  }
LABEL_52:
  v23 = *(_QWORD *)(Context + 160);
  *(_QWORD *)(Context + 144) &= ~0x200uLL;
  if ( *(_BYTE *)v23 == 1 )
  {
    v24 = *(_QWORD *)(v23 + 8);
    if ( (*(_DWORD *)(v24 + 20) & 2) != 0 )
    {
      PoFxIdleComponent(*(POHANDLE *)v24, 0, 0);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 160) + 8LL) + 20LL) &= ~2u;
    }
  }
  if ( started < 0 )
  {
    _InterlockedExchange((volatile __int32 *)(Context + 84), 2);
  }
  return (unsigned int)started;
}
