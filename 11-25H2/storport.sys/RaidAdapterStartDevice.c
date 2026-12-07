/*
 * XREFs of RaidAdapterStartDevice
 * Callers:
 *     RaidAdapterStartDeviceIrp
 *     RaidPnPAsyncStartCompleteWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqzzqxtqqttt_EtwWriteTransfer
 *     McTemplateK0pqtqqt_EtwWriteTransfer
 *     PortMiniportRegistryInitialize
 *     RaCallMiniportAdapterControl
 *     RaCallMiniportAdapterControlSafe
 *     RaGetBusData
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterConfigureResources
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterInitializeWmi
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterRegisterDeviceInterface
 *     RaidAdapterRegisterMFNDInterface
 *     RaidAdapterRegisterNonPoFxMiniportInterface
 *     RaidAdapterRegisterRpmbInterface
 *     RaidAdapterStartMiniport
 *     RaidGetD3ColdInterface
 *     RaidGetResetInterface
 *     RaidIsAdapterControlSupported
 *     RaidQueryPciMsixTableConfigurationInterface
 *     RaidResumeAndRestartAdapterQueues
 *     RaInitializeConfiguration
 *     StorAdapterInitializeDlrmIfSupported
 *     StorIsMFNDSupported
 *     WPP_SF_qD
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterStartDevice(char *Context, __int64 a2)
{
  __int32 v4; // eax
  __int64 v6; // rax
  unsigned int *v7; // rbx
  unsigned int *v8; // r14
  int started; // esi
  _DWORD *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r9
  char v13; // al
  char v14; // cl
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // al
  __int64 *v19; // rbx
  __int64 v20; // r8
  __int64 v21; // rcx
  int (__fastcall *v22)(_QWORD, __int64, int *); // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v24; // r8
  _QWORD *v25; // r9
  int *v26; // rax
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  void **v30; // rbx
  __int64 v31; // rdx
  NTSTATUS v32; // r8d
  int v33; // eax
  __int64 v34; // rdx
  void *v35; // rcx
  KIRQL v36; // bl
  __int64 v37; // rax
  ULONG Size[2]; // [rsp+20h] [rbp-E0h]
  ULONG Sizea[2]; // [rsp+20h] [rbp-E0h]
  PVOID Data; // [rsp+28h] [rbp-D8h]
  PULONG RequiredSize; // [rsp+30h] [rbp-D0h]
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+58h] [rbp-A8h]
  char v45; // [rsp+80h] [rbp-80h] BYREF
  char v46; // [rsp+81h] [rbp-7Fh] BYREF
  bool v47; // [rsp+82h] [rbp-7Eh] BYREF
  char v48; // [rsp+83h] [rbp-7Dh] BYREF
  unsigned int v49; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG BusData; // [rsp+88h] [rbp-78h] BYREF
  ULONG v51; // [rsp+8Ch] [rbp-74h] BYREF
  int v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 v53; // [rsp+98h] [rbp-68h] BYREF
  int v54; // [rsp+A0h] [rbp-60h] BYREF
  int v55; // [rsp+A4h] [rbp-5Ch] BYREF
  int v56; // [rsp+A8h] [rbp-58h] BYREF
  int v57; // [rsp+ACh] [rbp-54h] BYREF
  int v58; // [rsp+B0h] [rbp-50h] BYREF
  int v59; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v60; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v61[2]; // [rsp+C0h] [rbp-40h] BYREF
  int SystemPowerHint; // [rsp+C8h] [rbp-38h]
  int SystemPowerResumeLatency; // [rsp+CCh] [rbp-34h]
  _EVENT_DATA_DESCRIPTOR v64; // [rsp+D0h] [rbp-30h] BYREF
  char *v65; // [rsp+F0h] [rbp-10h]
  __int64 v66; // [rsp+F8h] [rbp-8h]
  int *v67; // [rsp+100h] [rbp+0h]
  __int64 v68; // [rsp+108h] [rbp+8h]
  int *v69; // [rsp+110h] [rbp+10h]
  __int64 v70; // [rsp+118h] [rbp+18h]
  __int64 *v71; // [rsp+120h] [rbp+20h]
  __int64 v72; // [rsp+128h] [rbp+28h]
  int *v73; // [rsp+130h] [rbp+30h]
  __int64 v74; // [rsp+138h] [rbp+38h]
  int *v75; // [rsp+140h] [rbp+40h]
  __int64 v76; // [rsp+148h] [rbp+48h]
  char *v77; // [rsp+150h] [rbp+50h]
  __int64 v78; // [rsp+158h] [rbp+58h]
  int *v79; // [rsp+160h] [rbp+60h]
  __int64 v80; // [rsp+168h] [rbp+68h]
  int *v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+178h] [rbp+78h]
  bool *v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  char *v85; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]

  v49 = 0;
  BusData = 0;
  v51 = 0;
  v45 = 0;
  v53 = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, Context, a2);
  }
  v4 = _InterlockedExchange((volatile __int32 *)Context + 22, 1);
  if ( v4 != 2 )
  {
    if ( v4 != 8 )
    {
      if ( (Context[111] & 0x20) != 0 )
      {
        KeSetEvent((PRKEVENT)(Context + 6104), 0, 0);
      }
      return 0LL;
    }
    Context[110] |= 0x80u;
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int **)(v6 + 8);
  v8 = *(unsigned int **)(v6 + 16);
  started = RaInitializeConfiguration(
              (_DWORD *)Context + 96,
              *((_QWORD *)Context + 76),
              *((_DWORD *)Context + 234),
              *((_DWORD *)Context + 235),
              (Context[109] & 4) != 0,
              (unsigned __int8)Context[110] >> 7);
  if ( started < 0 )
  {
    *((_DWORD *)Context + 1547) = 2;
    goto LABEL_86;
  }
  v10 = (_DWORD *)*((_QWORD *)Context + 76);
  if ( !v10 )
  {
    *((_DWORD *)Context + 1547) = 3;
    started = -1073741810;
    goto LABEL_86;
  }
  started = RaidAdapterConfigureResources((__int64)Context, v7, v8);
  if ( started < 0 )
  {
    *((_DWORD *)Context + 1547) = 4;
    goto LABEL_86;
  }
  if ( *((_DWORD *)Context + 98) == 5 )
  {
    if ( IoGetDevicePropertyData(
           *((PDEVICE_OBJECT *)Context + 4),
           &DEVPKEY_Device_Address,
           0,
           0,
           4u,
           &v49,
           &BusData,
           &v51) >= 0 )
    {
      *((_DWORD *)Context + 236) = HIWORD(v49);
      *((_DWORD *)Context + 237) = (unsigned __int16)v49;
    }
    if ( IoGetDevicePropertyData(
           *((PDEVICE_OBJECT *)Context + 4),
           &DEVPKEY_PciDevice_IsTunneledDevice,
           0,
           0,
           1u,
           &v45,
           &BusData,
           &v51) >= 0 )
    {
      if ( StorageD3InModernStandbyEnabled || (v13 = 0, v45) )
      {
        v13 = 64;
      }
      Context[112] = v13 | Context[112] & 0x9F | (32 * (v45 & 1)) & 0xBF;
      if ( (unsigned int)Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline() && v45 )
      {
        v14 = Context[113];
        *((_DWORD *)Context + 1244) = *((_DWORD *)Context + 1245);
        Context[107] = Context[107] & 0x7F | (32 * (v14 & 0xFC));
      }
    }
    BusData = RaGetBusData((__int64)(Context + 776), 4LL, (__int64)(Context + 4736), v12, 64);
    RaidQueryPciMsixTableConfigurationInterface((__int64)Context);
  }
  if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v11, 0x400000000000LL) )
  {
    v66 = 16LL;
    v65 = Context + 5064;
    v54 = *((_DWORD *)Context + 518);
    v67 = &v54;
    v55 = *((_DWORD *)Context + 1031);
    v69 = &v55;
    v60 = *((_QWORD *)Context + 613);
    v71 = &v60;
    v56 = (unsigned __int8)Context[4892];
    v73 = &v56;
    v57 = *((_DWORD *)Context + 1244);
    v75 = &v57;
    v46 = StorageD3AllowedOnCurrentPlatform;
    v77 = &v46;
    v58 = *((_DWORD *)Context + 1428);
    v79 = &v58;
    v59 = StorageD3RegistryState;
    v81 = &v59;
    v18 = (Context[112] & 0x40) != 0;
    v68 = 4LL;
    v47 = v18;
    v83 = &v47;
    v48 = DFxEnabled;
    v85 = &v48;
    v70 = 4LL;
    v72 = 8LL;
    v74 = 4LL;
    v76 = 4LL;
    v78 = 1LL;
    v80 = 4LL;
    v82 = 4LL;
    v84 = 1LL;
    v86 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(v15, (unsigned __int8 *)dword_140162241, v16, v17, 0xDu, &v64);
  }
  if ( (byte_140176516 & 4) != 0 )
  {
    McTemplateK0jqzzqxtqqttt_EtwWriteTransfer(
      (unsigned __int8)StorageD3AllowedOnCurrentPlatform,
      ((unsigned __int8)Context[112] >> 5) & 1,
      ((unsigned __int8)Context[112] >> 6) & 1,
      (__int64)(Context + 5064),
      *((_DWORD *)Context + 14),
      *((const wchar_t **)Context + 591),
      *((const wchar_t **)Context + 590),
      *((_DWORD *)Context + 98),
      *((_QWORD *)Context + 13),
      StorageD3AllowedOnCurrentPlatform,
      *((_DWORD *)Context + 1428),
      v44,
      (Context[112] & 0x40) != 0,
      DFxEnabled,
      (Context[112] & 0x20) != 0);
  }
  *((_DWORD *)Context + 502) = 64;
  PortMiniportRegistryInitialize((__int64)(Context + 2008));
  if ( !_interlockedbittestandset((volatile signed __int32 *)Context + 1502, 0) )
  {
    *((_DWORD *)Context + 1503) = g_MaximumProcessorCount;
  }
  v19 = (__int64 *)(Context + 5368);
  RaidGetD3ColdInterface(*((PDEVICE_OBJECT *)Context + 1), (_QWORD *)Context + 671);
  RaidGetResetInterface(*((PDEVICE_OBJECT *)Context + 1), (_QWORD *)Context + 672);
  started = RaidAdapterStartMiniport((unsigned __int64)Context, v10, v20);
  if ( started < 0 )
  {
    goto LABEL_86;
  }
  if ( Context[110] < 0 )
  {
    v36 = KfRaiseIrql(2u);
    RaidResumeAndRestartAdapterQueues((__int64)Context);
    KeLowerIrql(v36);
LABEL_85:
    v53 = 0x8000100000002LL;
    RaCallMiniportAdapterControlSafe((__int64)(Context + 376), 0x17u, (__int64)&v53);
    goto LABEL_86;
  }
  v21 = *v19;
  if ( *v19 )
  {
    if ( *((_QWORD *)Context + 620) )
    {
      v52 = 0;
      v22 = *(int (__fastcall **)(_QWORD, __int64, int *))(v21 + 40);
      if ( v22 )
      {
        if ( v22(*(_QWORD *)(v21 + 8), 1LL, &v52) >= 0 && (unsigned int)(v52 - 4) <= 1 )
        {
          *(_DWORD *)(*((_QWORD *)Context + 620) + 20LL) |= 0x80u;
          WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 1));
          *((_QWORD *)Context + 710) = WorkItem;
          if ( !WorkItem )
          {
            *((_DWORD *)Context + 1547) = 12;
            started = -1073741670;
            goto LABEL_86;
          }
        }
      }
    }
  }
  started = RaidAdapterCompleteInitialization((__int64)Context);
  if ( started >= 0 )
  {
    if ( StorEtwLoggingEnabled )
    {
      v25 = (_QWORD *)*((_QWORD *)Context + 620);
      if ( v25 )
      {
        v26 = (int *)v25[1];
        v27 = *v26;
        if ( *v26 == 1 )
        {
          v28 = (__int64)(v26 + 6);
        }
        else
        {
          v28 = (__int64)(v26 + 8);
          if ( v27 != 2 && v27 != 3 )
          {
            v28 = 8LL;
          }
        }
        if ( (byte_140176512 & 0x10) != 0 )
        {
          LODWORD(v43) = ((unsigned __int8)Context[110] >> 6) & 1;
          LODWORD(Type) = *(_DWORD *)v28;
          LODWORD(RequiredSize) = *((_DWORD *)Context + 1244);
          LODWORD(Data) = ((unsigned __int8)Context[107] >> 4) & 1;
          Size[0] = *((_DWORD *)Context + 14);
          McTemplateK0pqtqqt_EtwWriteTransfer(
            (unsigned int)Data,
            v28,
            v24,
            *v25,
            *(_QWORD *)Size,
            Data,
            RequiredSize,
            Type,
            v43);
        }
      }
    }
    RaidAdapterInitializeWmi((__int64)Context);
    RaidAdapterRegisterDeviceInterface((__int64)Context);
    if ( StorIsMFNDSupported((__int64)Context) )
    {
      RaidAdapterRegisterMFNDInterface(v29);
    }
    RaidAdapterRegisterRpmbInterface((__int64)Context);
    if ( (Context[113] & 1) == 0 && *((_DWORD *)Context + 1069) == 17 && (Context[112] & 0x20) == 0 )
    {
      StorAdapterInitializeDlrmIfSupported((__int64)Context);
    }
    if ( IsSystemAoAC != 1 || !RaidIsAdapterControlSupported((__int64)(Context + 376), 12) )
    {
      goto LABEL_78;
    }
    v30 = (void **)(Context + 4968);
    v32 = PoRegisterPowerSettingCallback(
            *((PDEVICE_OBJECT *)Context + 1),
            &GUID_LOW_POWER_EPOCH,
            RaidPowerSettingCallback,
            Context,
            (PVOID *)Context + 621);
    if ( v32 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        Sizea[0] = v32;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x12u,
          (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
          Context,
          *(_QWORD *)Sizea);
      }
    }
    else
    {
      LOBYTE(v31) = 1;
      v33 = PoRegisterCoalescingCallback(
              (__int64)RaidCoalescingCallback,
              v31,
              (__int64)(Context + 4984),
              (__int64)Context);
      if ( v33 >= 0 )
      {
        Context[108] &= 0xFCu;
        v61[0] = 1;
        v61[1] = 16;
        SystemPowerHint = RaidAdapterGetSystemPowerHint((__int64)Context, v34, (unsigned int)v33);
        SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
        RaCallMiniportAdapterControl((__int64)(Context + 376), 12LL, (__int64)v61);
        goto LABEL_75;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        Sizea[0] = v33;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
          Context,
          *(_QWORD *)Sizea);
      }
      v35 = *v30;
      *((_QWORD *)Context + 623) = 0LL;
      PoUnregisterPowerSettingCallback(v35);
    }
    *v30 = 0LL;
LABEL_75:
    started = PoRegisterPowerSettingCallback(
                *((PDEVICE_OBJECT *)Context + 1),
                &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
                RaidPowerSettingCallback,
                Context,
                (PVOID *)Context + 755);
    if ( started < 0 )
    {
      *((_QWORD *)Context + 755) = 0LL;
      started = 0;
    }
    else
    {
      Context[111] &= ~8u;
    }
LABEL_78:
    if ( RaidIsAdapterControlSupported((__int64)(Context + 376), 14) )
    {
      PoRegisterPowerSettingCallback(
        *((PDEVICE_OBJECT *)Context + 1),
        &GUID_DISK_MAX_POWER,
        RaidPowerSettingCallback,
        Context,
        (PVOID *)Context + 624);
      started = IoRegisterDeviceInterface(
                  *((PDEVICE_OBJECT *)Context + 4),
                  &GUID_DEVINTERFACE_THERMAL_COOLING,
                  0LL,
                  (PUNICODE_STRING)(Context + 5000));
      if ( started >= 0 )
      {
        Context[108] |= 0x10u;
        IoSetDeviceInterfaceState((PUNICODE_STRING)(Context + 5000), 1u);
      }
    }
    if ( !*((_QWORD *)Context + 620) && Context[4370] )
    {
      RaidAdapterRegisterNonPoFxMiniportInterface((__int64)Context);
    }
    goto LABEL_85;
  }
LABEL_86:
  Context[110] &= ~0x80u;
  v37 = *((_QWORD *)Context + 620);
  if ( v37 && (*(_DWORD *)(v37 + 20) & 4) != 0 )
  {
    RaidAdapterPoFxIdleComponent((__int64)Context, 0, 0);
    *(_DWORD *)(*((_QWORD *)Context + 620) + 20LL) &= ~4u;
  }
  Context[111] &= ~0x80u;
  *((_QWORD *)Context + 707) = 0LL;
  *((_DWORD *)Context + 1416) = 0;
  *((_QWORD *)Context + 760) = 0LL;
  *((_QWORD *)Context + 761) = 0LL;
  *((_QWORD *)Context + 762) = 0LL;
  if ( started < 0 )
  {
    _InterlockedExchange((volatile __int32 *)Context + 22, 2);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(Data) = started;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      Context,
      a2,
      Data);
  }
  if ( (Context[111] & 0x20) != 0 )
  {
    KeSetEvent((PRKEVENT)(Context + 6104), 0, 0);
  }
  return (unsigned int)started;
}
