/*
 * XREFs of DpiFdoInitializeFdo
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?DpiBrightnessInitialize@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?ShouldHideMuxFromDriver@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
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
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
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
  bool ShouldHideMuxFromDriver; // si
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  _OWORD *v37; // rsi
  bool v38; // di
  __int64 v39; // rdx
  __int64 v40; // r8
  size_t v41; // r8
  void *v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  void (__fastcall *v52)(_QWORD); // rax
  void (__fastcall *v53)(_QWORD); // rax
  struct SYSMM_ADAPTER *v54; // rcx
  int Environment; // [rsp+28h] [rbp-E0h]
  int Environmenta; // [rsp+28h] [rbp-E0h]
  bool v58; // [rsp+48h] [rbp-C0h] BYREF
  char v59; // [rsp+49h] [rbp-BFh] BYREF
  char Data; // [rsp+4Ah] [rbp-BEh] BYREF
  char v61; // [rsp+4Bh] [rbp-BDh] BYREF
  int v62; // [rsp+4Ch] [rbp-BCh] BYREF
  ULONG RequiredSize; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Type; // [rsp+54h] [rbp-B4h] BYREF
  _QWORD SymbolicLinkName[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+70h] [rbp-98h] BYREF
  HANDLE ThreadHandle; // [rsp+78h] [rbp-90h] BYREF
  PVOID Object; // [rsp+80h] [rbp-88h] BYREF
  __int64 v69; // [rsp+88h] [rbp-80h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+98h] [rbp-70h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-38h]
  int v72; // [rsp+D8h] [rbp-30h]
  const wchar_t *v73; // [rsp+E0h] [rbp-28h]
  unsigned int *v74; // [rsp+E8h] [rbp-20h]
  int v75; // [rsp+F0h] [rbp-18h]
  unsigned int *v76; // [rsp+F8h] [rbp-10h]
  int v77; // [rsp+100h] [rbp-8h]
  __int64 v78; // [rsp+108h] [rbp+0h]
  int v79; // [rsp+110h] [rbp+8h]
  const wchar_t *v80; // [rsp+118h] [rbp+10h]
  int *v81; // [rsp+120h] [rbp+18h]
  int v82; // [rsp+128h] [rbp+20h]
  int *v83; // [rsp+130h] [rbp+28h]
  int v84; // [rsp+138h] [rbp+30h]
  __int64 v85; // [rsp+140h] [rbp+38h]
  int v86; // [rsp+148h] [rbp+40h]
  const wchar_t *v87; // [rsp+150h] [rbp+48h]
  int *v88; // [rsp+158h] [rbp+50h]
  int v89; // [rsp+160h] [rbp+58h]
  int *v90; // [rsp+168h] [rbp+60h]
  int v91; // [rsp+170h] [rbp+68h]
  __int64 v92; // [rsp+178h] [rbp+70h]
  int v93; // [rsp+180h] [rbp+78h]
  const wchar_t *v94; // [rsp+188h] [rbp+80h]
  __int64 *v95; // [rsp+190h] [rbp+88h]
  int v96; // [rsp+198h] [rbp+90h]
  __int64 v97; // [rsp+1A0h] [rbp+98h]
  int v98; // [rsp+1A8h] [rbp+A0h]
  __int64 v99; // [rsp+1B0h] [rbp+A8h]
  int v100; // [rsp+1B8h] [rbp+B0h]
  __int64 v101; // [rsp+1C0h] [rbp+B8h]
  __int128 v102; // [rsp+1C8h] [rbp+C0h]
  __int128 v103; // [rsp+1D8h] [rbp+D0h]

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
  LODWORD(v66) = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"GpuVirtualizationFlags";
  QueryTable.Flags = 288;
  LODWORD(SymbolicLinkName[0]) = g_VgpuReplaceWarp != 0 ? 8 : 0;
  QueryTable.EntryContext = SymbolicLinkName;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultData = SymbolicLinkName;
  QueryTable.DefaultLength = 4;
  v73 = L"DisableVaBackedVm";
  v74 = &g_VgpuDisableVaBackedVm;
  v76 = &g_VgpuDisableVaBackedVm;
  v80 = L"VirtualGpuOnly";
  v81 = &g_VirtualGpuOnly;
  v83 = &g_VirtualGpuOnly;
  v87 = L"LimitNumberOfVfs";
  v88 = &g_LimitNumberOfVfs;
  v90 = &g_LimitNumberOfVfs;
  v94 = L"DisableVersionMismatchCheck";
  v95 = &v66;
  v71 = 0LL;
  v72 = 288;
  v75 = 67108868;
  v77 = 4;
  v78 = 0LL;
  v79 = 288;
  v82 = 67108868;
  v84 = 4;
  v85 = 0LL;
  v86 = 288;
  v89 = 67108868;
  v91 = 4;
  v92 = 0LL;
  v93 = 288;
  v96 = 67108868;
  v97 = 0LL;
  v98 = 0;
  v99 = 0LL;
  v100 = 0;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  g_bCreateParavirtualizedGpu = SymbolicLinkName[0] & 1;
  g_VgpuReplaceWarp = (LODWORD(SymbolicLinkName[0]) >> 3) & 1;
  v6 = *((_DWORD *)DeviceExtension + 126);
  g_ForceSecureVirtualMachine = (LODWORD(SymbolicLinkName[0]) >> 2) & 1;
  if ( v6 )
  {
    v7 = (unsigned int)(8 * v6);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'trpD');
    *((_QWORD *)DeviceExtension + 354) = Pool2;
    if ( !Pool2 )
    {
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 9697;
      goto LABEL_166;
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
    WdLogGlobalForLineNumber = 9724;
LABEL_41:
    v4 = 0;
    goto LABEL_166;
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
  if ( !(_DWORD)v66 )
  {
    v14 = DpiFdoValidateKmdAndPnpVersionMatch((__int64)DeviceExtension);
    LODWORD(v9) = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 9771;
      goto LABEL_41;
    }
  }
  v15 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  v59 = 0;
  if ( (int)DpiGetDevicePropertyDataBoolean(v15, &DEVPKEY_Device_InstallInProgress, &v59) >= 0 && v59 )
  {
    v16 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
    v61 = 0;
    IoSetDevicePropertyData(v16, &DEVPKEY_Device_InstallInProgress, 0, 0, 0x11u, 1u, &v61);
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
        WdLogGlobalForLineNumber = 9824;
        goto LABEL_163;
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
    WdLogGlobalForLineNumber = 9863;
    goto LABEL_41;
  }
  v4 = 1;
  v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD1(SymbolicLinkName[1]), 'trpD');
  *((_QWORD *)DeviceExtension + 357) = v20;
  if ( !v20 )
  {
    LODWORD(v9) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 9884;
    goto LABEL_166;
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
      WdLogGlobalForLineNumber = 9914;
      goto LABEL_41;
    }
    v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD1(SymbolicLinkName[1]), 'trpD');
    *((_QWORD *)DeviceExtension + 359) = v22;
    if ( !v22 )
    {
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 9935;
      goto LABEL_166;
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
      WdLogGlobalForLineNumber = 10014;
      goto LABEL_41;
    }
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    *((_QWORD *)DeviceExtension + 508) = Object;
    ZwClose(ThreadHandle);
    if ( (int)v9 < 0 )
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 10036;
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
LABEL_165:
    ExDeleteResourceLite((PERESOURCE)(DeviceExtension + 3928));
    ExDeleteResourceLite((PERESOURCE)(DeviceExtension + 3440));
    goto LABEL_166;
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
        WdLogGlobalForLineNumber = 10155;
        *v25 = 0LL;
        *(_OWORD *)(DeviceExtension + 3112) = 0LL;
        *(_OWORD *)(DeviceExtension + 3128) = 0LL;
        *((_QWORD *)DeviceExtension + 393) = 0LL;
LABEL_55:
        v4 = 0;
        goto LABEL_165;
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
        WdLogGlobalForLineNumber = 10234;
LABEL_93:
        v41 = 128LL;
LABEL_94:
        v42 = v27;
LABEL_95:
        memset(v42, 0, v41);
        goto LABEL_55;
      }
      HIDWORD(SymbolicLinkName[0]) = 0;
      if ( (int)DpiDxgkDdiDisplayMuxGetDriverSupportLevel((__int64)DeviceExtension, (_DWORD *)SymbolicLinkName + 1, v28) < 0 )
      {
        *((_DWORD *)DeviceExtension + 1508) = 1;
      }
      else
      {
        v29 = HIDWORD(SymbolicLinkName[0]);
        *((_DWORD *)DeviceExtension + 1508) = HIDWORD(SymbolicLinkName[0]);
        if ( v29 != 1 )
        {
          if ( (unsigned int)Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline() )
          {
            v30 = DISPLAY_MUX_MGR::DisplayMuxPresent(qword_14016D510);
            ShouldHideMuxFromDriver = DISPLAY_MUX_MGR::ShouldHideMuxFromDriver(qword_14016D510);
            if ( ShouldHideMuxFromDriver )
            {
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 10266;
              v30 = 0;
            }
            LOBYTE(v31) = v30;
            DpiDxgkDdiDisplayMuxReportPresence((__int64)DeviceExtension, v31, v33);
            DeviceExtension[6401] = v30;
            if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 512LL) )
            {
              LOBYTE(v62) = ShouldHideMuxFromDriver;
              v58 = v30;
              v69 = 2048LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                v34,
                byte_1401489D0,
                v35,
                v36,
                (__int64)&v69,
                (__int64)&v58,
                (__int64)&v62);
            }
          }
          else
          {
            v38 = DISPLAY_MUX_MGR::DisplayMuxPresent(qword_14016D510);
            if ( DISPLAY_MUX_MGR::ShouldHideMuxFromDriver(qword_14016D510) )
            {
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 10290;
              v38 = 0;
            }
            LOBYTE(v39) = v38;
            DpiDxgkDdiDisplayMuxReportPresence((__int64)DeviceExtension, v39, v40);
            DeviceExtension[6401] = v38;
          }
        }
      }
    }
  }
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    v37 = DeviceExtension + 6408;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_WDDM_INTERFACE_DISPLAY_CORE,
                40,
                1,
                Environmenta,
                (__int64)(DeviceExtension + 6408)) >= 0
      && (*(_WORD *)v37 != 40 || *((_WORD *)DeviceExtension + 3205) != 1 || !*((_QWORD *)DeviceExtension + 805)) )
    {
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 10329;
      *v37 = 0LL;
      *(_OWORD *)(DeviceExtension + 6424) = 0LL;
      *((_QWORD *)DeviceExtension + 805) = 0LL;
      goto LABEL_55;
    }
  }
  v43 = *((_QWORD *)DeviceExtension + 5);
  *((_DWORD *)DeviceExtension + 788) = 0;
  if ( !*(_BYTE *)(v43 + 133) || DeviceExtension[1158] )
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
        || (v44 = 4, *((_WORD *)DeviceExtension + 1581) != 4)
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
        WdLogGlobalForLineNumber = 10378;
        goto LABEL_93;
      }
      goto LABEL_141;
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
        || (v44 = 3, *((_WORD *)DeviceExtension + 1581) != 3)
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
        v41 = 112LL;
        WdLogGlobalForLineNumber = 10429;
        goto LABEL_94;
      }
      goto LABEL_141;
    }
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int128 *)&GUID_DEVINTERFACE_OPM_2_JTP,
                120,
                2,
                Environmenta,
                (__int64)(DeviceExtension + 3160)) >= 0 )
    {
      v44 = 2;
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
        v41 = 120LL;
        WdLogGlobalForLineNumber = 10482;
        goto LABEL_94;
      }
LABEL_141:
      *((_DWORD *)DeviceExtension + 788) = v44;
      goto LABEL_145;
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
LABEL_145:
  *((_DWORD *)DeviceExtension + 840) = -1;
  if ( byte_14016CE96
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
      v42 = DeviceExtension + 3288;
      WdLogGlobalForLineNumber = 10559;
      v41 = 64LL;
      goto LABEL_95;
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
LABEL_163:
  v5 = v3;
  if ( (int)v9 >= 0 )
  {
    return (unsigned int)v9;
  }
  v4 = 0;
  if ( v3 == 1 )
  {
    goto LABEL_165;
  }
LABEL_166:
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
  v45 = (void *)*((_QWORD *)DeviceExtension + 429);
  *((_DWORD *)DeviceExtension + 854) = 0;
  if ( v45 )
  {
    ExFreePoolWithTag(v45, 0);
    *((_QWORD *)DeviceExtension + 429) = 0LL;
  }
  v46 = (void *)*((_QWORD *)DeviceExtension + 428);
  if ( v46 )
  {
    ExFreePoolWithTag(v46, 0);
    *((_QWORD *)DeviceExtension + 428) = 0LL;
  }
  v47 = (void *)*((_QWORD *)DeviceExtension + 621);
  if ( v47 )
  {
    ExFreePoolWithTag(v47, 0);
    *((_QWORD *)DeviceExtension + 621) = 0LL;
  }
  v48 = (void *)*((_QWORD *)DeviceExtension + 622);
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 0);
    *((_QWORD *)DeviceExtension + 622) = 0LL;
  }
  v49 = (void *)*((_QWORD *)DeviceExtension + 354);
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 0);
    *((_QWORD *)DeviceExtension + 354) = 0LL;
  }
  v50 = (void *)*((_QWORD *)DeviceExtension + 357);
  if ( v50 )
  {
    ExFreePoolWithTag(v50, 0);
    *((_QWORD *)DeviceExtension + 357) = 0LL;
  }
  v51 = (void *)*((_QWORD *)DeviceExtension + 359);
  if ( v51 )
  {
    ExFreePoolWithTag(v51, 0);
    *((_QWORD *)DeviceExtension + 359) = 0LL;
  }
  v52 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 377);
  if ( v52 )
  {
    v52(*((_QWORD *)DeviceExtension + 375));
    *((_OWORD *)DeviceExtension + 187) = 0LL;
    *((_OWORD *)DeviceExtension + 188) = 0LL;
    *((_OWORD *)DeviceExtension + 189) = 0LL;
  }
  v53 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 383);
  if ( v53 )
  {
    v53(*((_QWORD *)DeviceExtension + 381));
    *((_OWORD *)DeviceExtension + 190) = 0LL;
    *((_OWORD *)DeviceExtension + 191) = 0LL;
    *((_OWORD *)DeviceExtension + 192) = 0LL;
  }
  v54 = (struct SYSMM_ADAPTER *)*((_QWORD *)DeviceExtension + 729);
  if ( v54 )
  {
    SysMmDestroyAdapter(v54, v10);
  }
  return (unsigned int)v9;
}
