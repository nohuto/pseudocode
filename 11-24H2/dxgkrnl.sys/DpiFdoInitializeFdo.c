/*
 * XREFs of DpiFdoInitializeFdo
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?DpiBrightnessInitialize@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?ShouldHideMuxFromDriver@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiDxgkDdiDisplayMuxGetDriverSupportLevel
 *     DpiDxgkDdiDisplayMuxReportPresence
 *     DpiFdoInitializeAdapterUniqueString
 *     DpiFdoValidateKmdAndPnpVersionMatch
 *     DpiGetDevicePropertyDataBoolean
 *     DpiGetDevicePropertyDataString
 *     DpiGetDevicePropertyString
 *     DpiInitializeBlockList
 *     DpiQueryBusInterface
 *     DpiQueryMiniportInterface
 *     DpiRequestIoPowerState
 *     Feature_GraphicsKernel2610BugFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DpiFdoInitializeFdo(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  char v3; // r12
  char v4; // si
  char v5; // r15
  int v6; // eax
  SIZE_T v7; // rdi
  PVOID Pool2; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  int DevicePropertyString; // eax
  __int64 v13; // r8
  int v14; // eax
  _DEVICE_OBJECT *v15; // rcx
  _DEVICE_OBJECT *v16; // rcx
  int MiniportInterface; // eax
  _DEVICE_OBJECT *v18; // rcx
  NTSTATUS v19; // eax
  PVOID v20; // rax
  NTSTATUS v21; // eax
  PVOID v22; // rax
  NTSTATUS v23; // eax
  int v24; // edi
  _OWORD *v25; // rsi
  __int64 v26; // rax
  _WORD *v27; // rsi
  __int64 v28; // r8
  int v29; // eax
  bool v30; // di
  __int64 v31; // rdx
  __int64 v32; // r8
  _OWORD *v33; // rsi
  size_t v34; // r8
  void *v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  void (__fastcall *v45)(_QWORD); // rax
  void (__fastcall *v46)(_QWORD); // rax
  struct SYSMM_ADAPTER *v47; // rcx
  int Environment; // [rsp+28h] [rbp-E0h]
  int Environmenta; // [rsp+28h] [rbp-E0h]
  char v51; // [rsp+48h] [rbp-C0h] BYREF
  char v52; // [rsp+49h] [rbp-BFh] BYREF
  char Data; // [rsp+4Ah] [rbp-BEh] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp-BCh] BYREF
  ULONG Type; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v56; // [rsp+54h] [rbp-B4h] BYREF
  _QWORD SymbolicLinkName[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+70h] [rbp-98h] BYREF
  HANDLE ThreadHandle; // [rsp+78h] [rbp-90h] BYREF
  PVOID Object; // [rsp+80h] [rbp-88h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+88h] [rbp-80h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-48h]
  int v63; // [rsp+C8h] [rbp-40h]
  const wchar_t *v64; // [rsp+D0h] [rbp-38h]
  unsigned int *v65; // [rsp+D8h] [rbp-30h]
  int v66; // [rsp+E0h] [rbp-28h]
  unsigned int *v67; // [rsp+E8h] [rbp-20h]
  int v68; // [rsp+F0h] [rbp-18h]
  __int64 v69; // [rsp+F8h] [rbp-10h]
  int v70; // [rsp+100h] [rbp-8h]
  const wchar_t *v71; // [rsp+108h] [rbp+0h]
  int *v72; // [rsp+110h] [rbp+8h]
  int v73; // [rsp+118h] [rbp+10h]
  int *v74; // [rsp+120h] [rbp+18h]
  int v75; // [rsp+128h] [rbp+20h]
  __int64 v76; // [rsp+130h] [rbp+28h]
  int v77; // [rsp+138h] [rbp+30h]
  const wchar_t *v78; // [rsp+140h] [rbp+38h]
  int *v79; // [rsp+148h] [rbp+40h]
  int v80; // [rsp+150h] [rbp+48h]
  int *v81; // [rsp+158h] [rbp+50h]
  int v82; // [rsp+160h] [rbp+58h]
  __int64 v83; // [rsp+168h] [rbp+60h]
  int v84; // [rsp+170h] [rbp+68h]
  const wchar_t *v85; // [rsp+178h] [rbp+70h]
  __int64 *v86; // [rsp+180h] [rbp+78h]
  int v87; // [rsp+188h] [rbp+80h]
  __int64 v88; // [rsp+190h] [rbp+88h]
  int v89; // [rsp+198h] [rbp+90h]
  __int64 v90; // [rsp+1A0h] [rbp+98h]
  int v91; // [rsp+1A8h] [rbp+A0h]
  __int64 v92; // [rsp+1B0h] [rbp+A8h]
  __int128 v93; // [rsp+1B8h] [rbp+B0h]
  __int128 v94; // [rsp+1C8h] [rbp+C0h]

  DeviceExtension = (char *)a1->DeviceExtension;
  RequiredSize = 0;
  Type = 0;
  ThreadHandle = 0LL;
  v3 = 0;
  *(_OWORD *)&SymbolicLinkName[1] = 0LL;
  *((_QWORD *)DeviceExtension + 14) = DpiFdoDispatchInternalIoctl;
  *((_QWORD *)DeviceExtension + 18) = DpiFdoDispatchSystemControl;
  v4 = 0;
  v5 = 0;
  *((_QWORD *)DeviceExtension + 44) = &DpiFdoHandleQueryInterface;
  *((_QWORD *)DeviceExtension + 43) = &DpiFdoHandleQueryDeviceRelations;
  LODWORD(v58) = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"GpuVirtualizationFlags";
  QueryTable.Flags = 288;
  v56 = g_VgpuReplaceWarp != 0 ? 8 : 0;
  QueryTable.EntryContext = &v56;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultData = &v56;
  QueryTable.DefaultLength = 4;
  v64 = L"DisableVaBackedVm";
  v65 = &g_VgpuDisableVaBackedVm;
  v67 = &g_VgpuDisableVaBackedVm;
  v71 = L"VirtualGpuOnly";
  v72 = &g_VirtualGpuOnly;
  v74 = &g_VirtualGpuOnly;
  v78 = L"LimitNumberOfVfs";
  v79 = &g_LimitNumberOfVfs;
  v81 = &g_LimitNumberOfVfs;
  v85 = L"DisableVersionMismatchCheck";
  v86 = &v58;
  v62 = 0LL;
  v63 = 288;
  v66 = 67108868;
  v68 = 4;
  v69 = 0LL;
  v70 = 288;
  v73 = 67108868;
  v75 = 4;
  v76 = 0LL;
  v77 = 288;
  v80 = 67108868;
  v82 = 4;
  v83 = 0LL;
  v84 = 288;
  v87 = 67108868;
  v88 = 0LL;
  v89 = 0;
  v90 = 0LL;
  v91 = 0;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  g_bCreateParavirtualizedGpu = v56 & 1;
  g_VgpuReplaceWarp = (v56 >> 3) & 1;
  v6 = *((_DWORD *)DeviceExtension + 126);
  g_ForceSecureVirtualMachine = (v56 >> 2) & 1;
  if ( v6 )
  {
    v7 = (unsigned int)(8 * v6);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'trpD');
    *((_QWORD *)DeviceExtension + 354) = Pool2;
    if ( !Pool2 )
    {
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 9681;
      goto LABEL_160;
    }
    memset(Pool2, 0, v7);
    **((_QWORD **)DeviceExtension + 354) = a1;
    *((_DWORD *)DeviceExtension + 710) = 1;
  }
  *((_DWORD *)DeviceExtension + 905) = -1;
  DevicePropertyString = DpiGetDevicePropertyString(
                           *((PDEVICE_OBJECT *)DeviceExtension + 19),
                           DevicePropertyDeviceDescription,
                           POOL_FLAG_NON_PAGED,
                           (_QWORD *)DeviceExtension + 621,
                           &RequiredSize);
  LODWORD(v9) = DevicePropertyString;
  if ( DevicePropertyString < 0 )
  {
    WdLogSingleEntry1(2LL, DevicePropertyString);
    WdLogGlobalForLineNumber = 9708;
LABEL_41:
    v4 = 0;
    goto LABEL_160;
  }
  DpiGetDevicePropertyDataString(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    (DEVPROPKEY *)&DEVPKEY_Device_DriverVersion,
    v13,
    POOL_FLAG_NON_PAGED,
    (_QWORD *)DeviceExtension + 622,
    &RequiredSize);
  IoGetDevicePropertyData(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    &DEVPKEY_Device_DriverDate,
    0,
    0,
    8u,
    DeviceExtension + 4984,
    &RequiredSize,
    &Type);
  IoGetDevicePropertyData(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    &DEVPKEY_Device_DriverRank,
    0,
    0,
    4u,
    DeviceExtension + 4992,
    &RequiredSize,
    &Type);
  if ( !(_DWORD)v58 )
  {
    v14 = DpiFdoValidateKmdAndPnpVersionMatch((__int64)DeviceExtension);
    LODWORD(v9) = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 9755;
      goto LABEL_41;
    }
  }
  v15 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  v52 = 0;
  if ( (int)DpiGetDevicePropertyDataBoolean(v15, &DEVPKEY_Device_InstallInProgress, &v52) >= 0 && v52 )
  {
    v16 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
    v51 = 0;
    IoSetDevicePropertyData(v16, &DEVPKEY_Device_InstallInProgress, 0, 0, 0x11u, 1u, &v51);
  }
  if ( DeviceExtension[1153] )
  {
    if ( DeviceExtension[480] )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            (__int64)a1,
                            (__int128 *)&GUID_DEVINTERFACE_MSBDD_FALLBACK,
                            56,
                            1,
                            Environment,
                            (__int64)(DeviceExtension + 944));
      LODWORD(v9) = MiniportInterface;
      if ( MiniportInterface < 0
        || !*((_QWORD *)DeviceExtension + 122)
        || !*((_QWORD *)DeviceExtension + 123)
        || !*((_QWORD *)DeviceExtension + 124) )
      {
        WdLogSingleEntry3(0LL, 275LL, 21LL, MiniportInterface);
        WdLogGlobalForLineNumber = 9808;
        goto LABEL_157;
      }
    }
  }
  v3 = 1;
  if ( DeviceExtension[1158] )
  {
    v18 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
    Data = 0;
    if ( IoGetDevicePropertyData(v18, &DEVPKEY_Gpu_IddVirtualMonitorDevice, 0, 0, 1u, &Data, &RequiredSize, &Type) >= 0
      && Type == 17
      && RequiredSize == 1
      && Data == -1 )
    {
      DeviceExtension[1159] = 1;
    }
  }
  v19 = IoRegisterDeviceInterface(
          *((PDEVICE_OBJECT *)DeviceExtension + 19),
          &GUID_COMPUTE_DEVICE_ARRIVAL,
          0LL,
          (PUNICODE_STRING)&SymbolicLinkName[1]);
  LODWORD(v9) = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 9847;
    goto LABEL_41;
  }
  v4 = 1;
  v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD1(SymbolicLinkName[1]), 'trpD');
  *((_QWORD *)DeviceExtension + 357) = v20;
  if ( !v20 )
  {
    LODWORD(v9) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 9868;
    goto LABEL_160;
  }
  *((_DWORD *)DeviceExtension + 712) = SymbolicLinkName[1];
  RtlCopyUnicodeString((PUNICODE_STRING)DeviceExtension + 178, (PCUNICODE_STRING)&SymbolicLinkName[1]);
  RtlFreeUnicodeString((PUNICODE_STRING)&SymbolicLinkName[1]);
  if ( !DeviceExtension[2722] )
  {
    v21 = IoRegisterDeviceInterface(
            *((PDEVICE_OBJECT *)DeviceExtension + 19),
            &GUID_DISPLAY_DEVICE_ARRIVAL,
            0LL,
            (PUNICODE_STRING)&SymbolicLinkName[1]);
    LODWORD(v9) = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 9898;
      goto LABEL_41;
    }
    v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD1(SymbolicLinkName[1]), 'trpD');
    *((_QWORD *)DeviceExtension + 359) = v22;
    if ( !v22 )
    {
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 9919;
      goto LABEL_160;
    }
    *((_DWORD *)DeviceExtension + 716) = SymbolicLinkName[1];
    RtlCopyUnicodeString((PUNICODE_STRING)DeviceExtension + 179, (PCUNICODE_STRING)&SymbolicLinkName[1]);
    RtlFreeUnicodeString((PUNICODE_STRING)&SymbolicLinkName[1]);
  }
  DeviceExtension[482] = 0;
  DeviceExtension[484] = 0;
  *((_QWORD *)DeviceExtension + 61) = 0LL;
  DeviceExtension[4520] = (unsigned int)Feature_GraphicsKernel2610BugFixes__private_IsEnabledDeviceUsageNoInline() != 0;
  if ( !DeviceExtension[480] )
  {
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 4072), SynchronizationEvent, 0);
    *((_QWORD *)DeviceExtension + 514) = DeviceExtension + 4104;
    *((_QWORD *)DeviceExtension + 513) = DeviceExtension + 4104;
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 528);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 4240), NotificationEvent, 1u);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 4264), NotificationEvent, 1u);
    DeviceExtension[484] = 1;
    *((_QWORD *)DeviceExtension + 536) = 0LL;
    *((_DWORD *)DeviceExtension + 1058) = 0;
    memset(DeviceExtension + 4128, 0, 0x60uLL);
    *((_DWORD *)DeviceExtension + 1036) = 1953656900;
    *((_DWORD *)DeviceExtension + 1037) = 11;
    *((_DWORD *)DeviceExtension + 1042) = 64;
    KeInitializeTimer((PKTIMER)(DeviceExtension + 4304));
    KeInitializeDpc((PRKDPC)(DeviceExtension + 4368), (PKDEFERRED_ROUTINE)DpiSuspendAdapterDpc, DeviceExtension);
    v23 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, DpiPowerArbiterThread, a1);
    LODWORD(v9) = v23;
    if ( v23 < 0 )
    {
      WdLogSingleEntry1(2LL, v23);
      WdLogGlobalForLineNumber = 9998;
      goto LABEL_41;
    }
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    *((_QWORD *)DeviceExtension + 508) = Object;
    ZwClose(ThreadHandle);
    if ( (int)v9 < 0 )
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 10020;
      goto LABEL_41;
    }
  }
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 3832), NotificationEvent, 1u);
  *((_QWORD *)DeviceExtension + 451) = DeviceExtension + 3600;
  *((_QWORD *)DeviceExtension + 450) = DeviceExtension + 3600;
  ExInitializeResourceLite((PERESOURCE)(DeviceExtension + 3440));
  *((_QWORD *)DeviceExtension + 455) = DeviceExtension + 3632;
  *((_QWORD *)DeviceExtension + 454) = DeviceExtension + 3632;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 453);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 457);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 3664), NotificationEvent, 1u);
  *((_QWORD *)DeviceExtension + 685) = DeviceExtension + 5472;
  *((_QWORD *)DeviceExtension + 684) = DeviceExtension + 5472;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 686);
  IoCsqInitialize(
    (PIO_CSQ)(DeviceExtension + 5408),
    (PIO_CSQ_INSERT_IRP)DpiPendingIrpCancelQueueInsert,
    (PIO_CSQ_REMOVE_IRP)DpiPendingIrpCancelQueueRemove,
    (PIO_CSQ_PEEK_NEXT_IRP)DpiPendingIrpCancelQueuePick,
    (PIO_CSQ_ACQUIRE_LOCK)DpiPendingIrpCancelQueueAcquireLock,
    (PIO_CSQ_RELEASE_LOCK)DpiPendingIrpCancelQueueReleaseLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)DpiPendingIrpCancelQueueComplete);
  *((_QWORD *)DeviceExtension + 695) = 0LL;
  *((_QWORD *)DeviceExtension + 696) = 0LL;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 5576), NotificationEvent, 0);
  *((_DWORD *)DeviceExtension + 1388) = 1;
  *((_DWORD *)DeviceExtension + 1380) = 0;
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 3544), 0);
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 3720), 0);
  *((_QWORD *)DeviceExtension + 474) = DeviceExtension + 3784;
  *((_QWORD *)DeviceExtension + 473) = DeviceExtension + 3784;
  *((_QWORD *)DeviceExtension + 477) = DeviceExtension + 3808;
  *((_QWORD *)DeviceExtension + 476) = DeviceExtension + 3808;
  *((_QWORD *)DeviceExtension + 464) = DeviceExtension + 3704;
  *((_QWORD *)DeviceExtension + 463) = DeviceExtension + 3704;
  ExInitializeResourceLite((PERESOURCE)(DeviceExtension + 3928));
  LODWORD(v9) = DpiFdoInitializeAdapterUniqueString((__int64)a1);
  v4 = 0;
  if ( (int)v9 < 0 )
  {
LABEL_159:
    ExDeleteResourceLite((PERESOURCE)(DeviceExtension + 3928));
    ExDeleteResourceLite((PERESOURCE)(DeviceExtension + 3440));
    goto LABEL_160;
  }
  v5 = 1;
  DpiQueryBusInterface(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    (ULONG_PTR)&GUID_PCI_EXPRESS_LINK_QUIESCENT_INTERFACE,
    0x30u,
    1u,
    (__int64)(DeviceExtension + 2992));
  DpiQueryBusInterface(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    (ULONG_PTR)&GUID_PCI_EXPRESS_ROOT_PORT_INTERFACE,
    0x30u,
    1u,
    (__int64)(DeviceExtension + 3040));
  v24 = 0;
  if ( (unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline() )
  {
    v25 = DeviceExtension + 3096;
    v24 = DpiQueryMiniportInterface(
            (__int64)a1,
            (__int128 *)&GUID_DEVINTERFACE_I2C_VERSION_2,
            56,
            2,
            Environmenta,
            (__int64)(DeviceExtension + 3096));
    if ( v24 >= 0 )
    {
      if ( *(_WORD *)v25 != 56
        || *((_WORD *)DeviceExtension + 1549) != 2
        || !*((_QWORD *)DeviceExtension + 391)
        || !*((_QWORD *)DeviceExtension + 392)
        || !*((_QWORD *)DeviceExtension + 393) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 10139;
        *v25 = 0LL;
        *(_OWORD *)(DeviceExtension + 3112) = 0LL;
        *(_OWORD *)(DeviceExtension + 3128) = 0LL;
        *((_QWORD *)DeviceExtension + 393) = 0LL;
LABEL_55:
        v4 = 0;
        goto LABEL_159;
      }
      *((_DWORD *)DeviceExtension + 772) = 2;
    }
  }
  if ( !(unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline() || v24 < 0 )
  {
    DpiQueryMiniportInterface(
      (__int64)a1,
      (__int128 *)&GUID_DEVINTERFACE_I2C,
      48,
      1,
      Environmenta,
      (__int64)(DeviceExtension + 3096));
    *((_DWORD *)DeviceExtension + 772) = 1;
  }
  v26 = *((_QWORD *)DeviceExtension + 5);
  *((_DWORD *)DeviceExtension + 1508) = 1;
  if ( !*(_BYTE *)(v26 + 133) && !DeviceExtension[1158] )
  {
    v27 = DeviceExtension + 5904;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_WDDM_INTERFACE_DISPLAYMUX_2,
                128,
                2,
                Environmenta,
                (__int64)(DeviceExtension + 5904)) >= 0 )
    {
      if ( *v27 != 128
        || *((_WORD *)DeviceExtension + 2953) != 2
        || !*((_QWORD *)DeviceExtension + 742)
        || !*((_QWORD *)DeviceExtension + 743)
        || !*((_QWORD *)DeviceExtension + 744)
        || !*((_QWORD *)DeviceExtension + 745)
        || !*((_QWORD *)DeviceExtension + 746)
        || !*((_QWORD *)DeviceExtension + 747)
        || !*((_QWORD *)DeviceExtension + 748)
        || !*((_QWORD *)DeviceExtension + 749)
        || !*((_QWORD *)DeviceExtension + 750)
        || !*((_QWORD *)DeviceExtension + 751)
        || !*((_QWORD *)DeviceExtension + 752)
        || !*((_QWORD *)DeviceExtension + 753) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 10218;
LABEL_87:
        v34 = 128LL;
LABEL_88:
        v35 = v27;
LABEL_89:
        memset(v35, 0, v34);
        goto LABEL_55;
      }
      LODWORD(SymbolicLinkName[0]) = 0;
      if ( (int)DpiDxgkDdiDisplayMuxGetDriverSupportLevel((__int64)DeviceExtension, SymbolicLinkName, v28) < 0 )
      {
        *((_DWORD *)DeviceExtension + 1508) = 1;
      }
      else
      {
        v29 = SymbolicLinkName[0];
        *((_DWORD *)DeviceExtension + 1508) = SymbolicLinkName[0];
        if ( v29 != 1 )
        {
          v30 = DISPLAY_MUX_MGR::DisplayMuxPresent(qword_14016C590);
          if ( DISPLAY_MUX_MGR::ShouldHideMuxFromDriver(qword_14016C590) )
          {
            WdLogSingleEntry0(4LL);
            WdLogGlobalForLineNumber = 10246;
            v30 = 0;
          }
          LOBYTE(v31) = v30;
          DpiDxgkDdiDisplayMuxReportPresence((__int64)DeviceExtension, v31, v32);
          DeviceExtension[6401] = v30;
        }
      }
    }
  }
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    v33 = DeviceExtension + 6408;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_WDDM_INTERFACE_DISPLAY_CORE,
                40,
                1,
                Environmenta,
                (__int64)(DeviceExtension + 6408)) >= 0
      && (*(_WORD *)v33 != 40 || *((_WORD *)DeviceExtension + 3205) != 1 || !*((_QWORD *)DeviceExtension + 805)) )
    {
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 10284;
      *v33 = 0LL;
      *(_OWORD *)(DeviceExtension + 6424) = 0LL;
      *((_QWORD *)DeviceExtension + 805) = 0LL;
      goto LABEL_55;
    }
  }
  v36 = *((_QWORD *)DeviceExtension + 5);
  *((_DWORD *)DeviceExtension + 788) = 0;
  if ( !*(_BYTE *)(v36 + 133) || DeviceExtension[1158] )
  {
    v27 = DeviceExtension + 3160;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_DEVINTERFACE_OPM_3,
                128,
                4,
                Environmenta,
                (__int64)(DeviceExtension + 3160)) >= 0 )
    {
      if ( *v27 != 128
        || (v37 = 4, *((_WORD *)DeviceExtension + 1581) != 4)
        || !*((_QWORD *)DeviceExtension + 399)
        || !*((_QWORD *)DeviceExtension + 400)
        || !*((_QWORD *)DeviceExtension + 401)
        || !*((_QWORD *)DeviceExtension + 402)
        || !*((_QWORD *)DeviceExtension + 403)
        || !*((_QWORD *)DeviceExtension + 404)
        || !*((_QWORD *)DeviceExtension + 405)
        || !*((_QWORD *)DeviceExtension + 406)
        || !*((_QWORD *)DeviceExtension + 407)
        || !*((_QWORD *)DeviceExtension + 408)
        || !*((_QWORD *)DeviceExtension + 409)
        || !*((_QWORD *)DeviceExtension + 410) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 10333;
        goto LABEL_87;
      }
      goto LABEL_135;
    }
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_DEVINTERFACE_OPM_2,
                112,
                3,
                Environmenta,
                (__int64)(DeviceExtension + 3160)) >= 0 )
    {
      if ( *v27 != 112
        || (v37 = 3, *((_WORD *)DeviceExtension + 1581) != 3)
        || !*((_QWORD *)DeviceExtension + 399)
        || !*((_QWORD *)DeviceExtension + 400)
        || !*((_QWORD *)DeviceExtension + 401)
        || !*((_QWORD *)DeviceExtension + 402)
        || !*((_QWORD *)DeviceExtension + 403)
        || !*((_QWORD *)DeviceExtension + 404)
        || !*((_QWORD *)DeviceExtension + 405)
        || !*((_QWORD *)DeviceExtension + 406)
        || !*((_QWORD *)DeviceExtension + 407)
        || !*((_QWORD *)DeviceExtension + 408) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        v34 = 112LL;
        WdLogGlobalForLineNumber = 10384;
        goto LABEL_88;
      }
      goto LABEL_135;
    }
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_DEVINTERFACE_OPM_2_JTP,
                120,
                2,
                Environmenta,
                (__int64)(DeviceExtension + 3160)) >= 0 )
    {
      v37 = 2;
      if ( *v27 != 120
        || *((_WORD *)DeviceExtension + 1581) != 2
        || !*((_QWORD *)DeviceExtension + 399)
        || !*((_QWORD *)DeviceExtension + 400)
        || !*((_QWORD *)DeviceExtension + 401)
        || !*((_QWORD *)DeviceExtension + 402)
        || !*((_QWORD *)DeviceExtension + 403)
        || !*((_QWORD *)DeviceExtension + 404)
        || !*((_QWORD *)DeviceExtension + 405)
        || !*((_QWORD *)DeviceExtension + 406)
        || !*((_QWORD *)DeviceExtension + 407)
        || !*((_QWORD *)DeviceExtension + 409) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        v34 = 120LL;
        WdLogGlobalForLineNumber = 10437;
        goto LABEL_88;
      }
LABEL_135:
      *((_DWORD *)DeviceExtension + 788) = v37;
      goto LABEL_139;
    }
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_DEVINTERFACE_OPM,
                104,
                1,
                Environmenta,
                (__int64)(DeviceExtension + 3160)) >= 0 )
    {
      *((_DWORD *)DeviceExtension + 788) = 1;
    }
  }
LABEL_139:
  *((_DWORD *)DeviceExtension + 840) = -1;
  if ( byte_14016BF16
    && *(_DWORD *)(*((_QWORD *)a1->DeviceExtension + 5) + 28LL) >= 0x4000u
    && (!*(_BYTE *)(*((_QWORD *)DeviceExtension + 5) + 133LL) || DeviceExtension[1158]) )
  {
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY,
                64,
                1,
                Environmenta,
                (__int64)(DeviceExtension + 3288)) < 0 )
    {
      memset(DeviceExtension + 3288, 0, 0x40uLL);
    }
    else if ( *((_WORD *)DeviceExtension + 1644) < 0x40u
           || *((_WORD *)DeviceExtension + 1645) != 1
           || !*((_QWORD *)DeviceExtension + 415)
           || !*((_QWORD *)DeviceExtension + 416)
           || !*((_QWORD *)DeviceExtension + 417)
           || !*((_QWORD *)DeviceExtension + 418) )
    {
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      v35 = DeviceExtension + 3288;
      WdLogGlobalForLineNumber = 10514;
      v34 = 64LL;
      goto LABEL_89;
    }
  }
  if ( DeviceExtension[1159] )
  {
    *((_QWORD *)DeviceExtension + 15) = DpiFdoDispatchIoctl;
  }
  if ( DeviceExtension[1158] )
  {
    *((_QWORD *)DeviceExtension + 13) = &DpiFdoDispatchCreate;
    *((_QWORD *)DeviceExtension + 12) = &DpiFdoDispatchCleanupAndClose;
  }
  DpiBrightnessInitialize(a1);
  LODWORD(v9) = DpiInitializeBlockList((__int64)a1);
LABEL_157:
  v5 = v3;
  if ( (int)v9 >= 0 )
  {
    return (unsigned int)v9;
  }
  v4 = 0;
  if ( v3 == 1 )
  {
    goto LABEL_159;
  }
LABEL_160:
  if ( *((_QWORD *)DeviceExtension + 508) )
  {
    DpiRequestIoPowerState((__int64)a1, 7, v11, 0);
  }
  if ( v4 == 1 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&SymbolicLinkName[1]);
  }
  if ( v5 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4904));
    RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4920));
  }
  v38 = (void *)*((_QWORD *)DeviceExtension + 429);
  *((_DWORD *)DeviceExtension + 854) = 0;
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 0);
    *((_QWORD *)DeviceExtension + 429) = 0LL;
  }
  v39 = (void *)*((_QWORD *)DeviceExtension + 428);
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 0);
    *((_QWORD *)DeviceExtension + 428) = 0LL;
  }
  v40 = (void *)*((_QWORD *)DeviceExtension + 621);
  if ( v40 )
  {
    ExFreePoolWithTag(v40, 0);
    *((_QWORD *)DeviceExtension + 621) = 0LL;
  }
  v41 = (void *)*((_QWORD *)DeviceExtension + 622);
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 0);
    *((_QWORD *)DeviceExtension + 622) = 0LL;
  }
  v42 = (void *)*((_QWORD *)DeviceExtension + 354);
  if ( v42 )
  {
    ExFreePoolWithTag(v42, 0);
    *((_QWORD *)DeviceExtension + 354) = 0LL;
  }
  v43 = (void *)*((_QWORD *)DeviceExtension + 357);
  if ( v43 )
  {
    ExFreePoolWithTag(v43, 0);
    *((_QWORD *)DeviceExtension + 357) = 0LL;
  }
  v44 = (void *)*((_QWORD *)DeviceExtension + 359);
  if ( v44 )
  {
    ExFreePoolWithTag(v44, 0);
    *((_QWORD *)DeviceExtension + 359) = 0LL;
  }
  v45 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 377);
  if ( v45 )
  {
    v45(*((_QWORD *)DeviceExtension + 375));
    *((_OWORD *)DeviceExtension + 187) = 0LL;
    *((_OWORD *)DeviceExtension + 188) = 0LL;
    *((_OWORD *)DeviceExtension + 189) = 0LL;
  }
  v46 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 383);
  if ( v46 )
  {
    v46(*((_QWORD *)DeviceExtension + 381));
    *((_OWORD *)DeviceExtension + 190) = 0LL;
    *((_OWORD *)DeviceExtension + 191) = 0LL;
    *((_OWORD *)DeviceExtension + 192) = 0LL;
  }
  v47 = (struct SYSMM_ADAPTER *)*((_QWORD *)DeviceExtension + 729);
  if ( v47 )
  {
    SysMmDestroyAdapter(v47, v10);
  }
  return (unsigned int)v9;
}
