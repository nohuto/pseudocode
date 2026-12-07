/*
 * XREFs of DpiInitializeGlobalState
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 *     ?Init@DISPLAY_MUX_MGR@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiIndirectDisplayInitialStartTracker
 *     DpiKsrRestore
 *     DxgkCreateNtObjectType
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

__int64 DpiInitializeGlobalState()
{
  char v0; // si
  char v1; // di
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  __int64 v8; // rbx
  NTSTATUS v9; // eax
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  PPHYSICAL_MEMORY_RANGE v11; // r8
  LARGE_INTEGER *p_NumberOfBytes; // rax
  int v13; // r9d
  LONGLONG QuadPart; // rcx
  PHYSICAL_ADDRESS *p_BaseAddress; // rdx
  __int64 v16; // rdx
  _KMUTANT *Pool2; // rax
  _KMUTANT *v18; // rax
  NTSTATUS v19; // eax
  int v20; // eax
  char *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdi
  int v28; // [rsp+50h] [rbp-488h] BYREF
  int v29; // [rsp+54h] [rbp-484h] BYREF
  int v30; // [rsp+58h] [rbp-480h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-47Ch] BYREF
  int v32; // [rsp+60h] [rbp-478h] BYREF
  int v33; // [rsp+64h] [rbp-474h] BYREF
  int v34; // [rsp+68h] [rbp-470h] BYREF
  int v35; // [rsp+6Ch] [rbp-46Ch] BYREF
  int v36; // [rsp+70h] [rbp-468h] BYREF
  int v37; // [rsp+74h] [rbp-464h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-460h] BYREF
  ULONG ResultDataSize; // [rsp+80h] [rbp-458h] BYREF
  ULONG Type; // [rsp+84h] [rbp-454h] BYREF
  int Data; // [rsp+88h] [rbp-450h] BYREF
  int v42; // [rsp+8Ch] [rbp-44Ch] BYREF
  int v43; // [rsp+90h] [rbp-448h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-440h] BYREF
  int v45; // [rsp+A8h] [rbp-430h] BYREF
  UNICODE_STRING v46; // [rsp+B0h] [rbp-428h] BYREF
  UNICODE_STRING ValueName; // [rsp+C0h] [rbp-418h] BYREF
  UNICODE_STRING SourceString; // [rsp+D0h] [rbp-408h] BYREF
  __m128i v49; // [rsp+E0h] [rbp-3F8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-3E8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+120h] [rbp-3B8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v52; // [rsp+130h] [rbp-3A8h] BYREF
  __int64 v53; // [rsp+168h] [rbp-370h]
  int v54; // [rsp+170h] [rbp-368h]
  __int64 v55; // [rsp+178h] [rbp-360h]
  __int128 v56; // [rsp+180h] [rbp-358h]
  __int128 v57; // [rsp+190h] [rbp-348h]
  _RTL_QUERY_REGISTRY_TABLE v58; // [rsp+1A0h] [rbp-338h] BYREF
  __int64 v59; // [rsp+1D8h] [rbp-300h]
  int v60; // [rsp+1E0h] [rbp-2F8h]
  __int64 v61; // [rsp+1E8h] [rbp-2F0h]
  __int128 v62; // [rsp+1F0h] [rbp-2E8h]
  __int128 v63; // [rsp+200h] [rbp-2D8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+210h] [rbp-2C8h] BYREF
  __int64 v65; // [rsp+248h] [rbp-290h]
  int v66; // [rsp+250h] [rbp-288h]
  const wchar_t *v67; // [rsp+258h] [rbp-280h]
  int *v68; // [rsp+260h] [rbp-278h]
  int v69; // [rsp+268h] [rbp-270h]
  int *v70; // [rsp+270h] [rbp-268h]
  int v71; // [rsp+278h] [rbp-260h]
  __int64 v72; // [rsp+280h] [rbp-258h]
  int v73; // [rsp+288h] [rbp-250h]
  const wchar_t *v74; // [rsp+290h] [rbp-248h]
  int *v75; // [rsp+298h] [rbp-240h]
  int v76; // [rsp+2A0h] [rbp-238h]
  int *v77; // [rsp+2A8h] [rbp-230h]
  int v78; // [rsp+2B0h] [rbp-228h]
  __int64 v79; // [rsp+2B8h] [rbp-220h]
  int v80; // [rsp+2C0h] [rbp-218h]
  __int64 v81; // [rsp+2C8h] [rbp-210h]
  __int128 v82; // [rsp+2D0h] [rbp-208h]
  __int128 v83; // [rsp+2E0h] [rbp-1F8h]
  _RTL_QUERY_REGISTRY_TABLE v84; // [rsp+2F0h] [rbp-1E8h] BYREF
  __int64 v85; // [rsp+328h] [rbp-1B0h]
  int v86; // [rsp+330h] [rbp-1A8h]
  const wchar_t *v87; // [rsp+338h] [rbp-1A0h]
  int *v88; // [rsp+340h] [rbp-198h]
  int v89; // [rsp+348h] [rbp-190h]
  int *v90; // [rsp+350h] [rbp-188h]
  int v91; // [rsp+358h] [rbp-180h]
  __int64 v92; // [rsp+360h] [rbp-178h]
  int v93; // [rsp+368h] [rbp-170h]
  const wchar_t *v94; // [rsp+370h] [rbp-168h]
  int *v95; // [rsp+378h] [rbp-160h]
  int v96; // [rsp+380h] [rbp-158h]
  int *v97; // [rsp+388h] [rbp-150h]
  int v98; // [rsp+390h] [rbp-148h]
  __int64 v99; // [rsp+398h] [rbp-140h]
  int v100; // [rsp+3A0h] [rbp-138h]
  __int64 v101; // [rsp+3A8h] [rbp-130h]
  __int128 v102; // [rsp+3B0h] [rbp-128h]
  __int128 v103; // [rsp+3C0h] [rbp-118h]
  _RTL_QUERY_REGISTRY_TABLE v104; // [rsp+3D0h] [rbp-108h] BYREF
  __int64 v105; // [rsp+408h] [rbp-D0h]
  int v106; // [rsp+410h] [rbp-C8h]
  const wchar_t *v107; // [rsp+418h] [rbp-C0h]
  int *v108; // [rsp+420h] [rbp-B8h]
  int v109; // [rsp+428h] [rbp-B0h]
  int *v110; // [rsp+430h] [rbp-A8h]
  int v111; // [rsp+438h] [rbp-A0h]
  __int64 v112; // [rsp+440h] [rbp-98h]
  int v113; // [rsp+448h] [rbp-90h]
  const wchar_t *v114; // [rsp+450h] [rbp-88h]
  int *v115; // [rsp+458h] [rbp-80h]
  int v116; // [rsp+460h] [rbp-78h]
  int *v117; // [rsp+468h] [rbp-70h]
  int v118; // [rsp+470h] [rbp-68h]
  __int64 v119; // [rsp+478h] [rbp-60h]
  int v120; // [rsp+480h] [rbp-58h]
  __int64 v121; // [rsp+488h] [rbp-50h]
  __int128 v122; // [rsp+490h] [rbp-48h]
  __int128 v123; // [rsp+4A0h] [rbp-38h]

  *(_QWORD *)&v46.Length = 3932218LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v46.Buffer = (wchar_t *)L"Kernel-OneCore-DeviceFamilyID";
  KeyHandle = 0LL;
  Data = 0;
  v42 = 0;
  Type = 0;
  ResultDataSize = 0;
  UnicodeString = 0LL;
  v0 = 0;
  v1 = 0;
  DestinationString = 0LL;
  v2 = ZwQueryLicenseValue(&v46, &Type, &dword_14016D508, 4u, &ResultDataSize);
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 4350;
    dword_14016D508 = 3;
  }
  *(_QWORD *)&ValueName.Length = 2490404LL;
  ValueName.Buffer = L"Kernel-ProductInfo";
  v3 = ZwQueryLicenseValue(&ValueName, &Type, &dword_14016D50C, 4u, &ResultDataSize);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 4366;
    dword_14016D50C = 0;
  }
  if ( RtlCheckRegistryKey(2u, (PWSTR)L"GraphicsDrivers\\DisableUSWC") >= 0 )
  {
    byte_14016CE90 = 1;
  }
  g_bDMgrIsSetupRunning = DMgrIsSetupRunning();
  if ( g_bDMgrIsSetupRunning == 1 )
  {
    byte_14016CE91 = 1;
  }
  if ( ExIsSoftBoot() )
  {
    DpiKsrRestore();
  }
  dword_14016D374 = 7236;
  QueryTable.DefaultType = 67108868;
  v69 = 67108868;
  v76 = 67108868;
  QueryTable.Name = L"MiracastDefaultRtspPort";
  v28 = 0;
  QueryTable.EntryContext = &dword_14016D374;
  QueryTable.DefaultData = &dword_14016D374;
  v29 = 500000;
  v67 = L"PlatformSupportMiracast";
  QueryTable.QueryRoutine = 0LL;
  v68 = &v28;
  v70 = &v28;
  v74 = L"SuspendAdapterTimerPeriod";
  v75 = &v29;
  v77 = &v29;
  QueryTable.Flags = 288;
  QueryTable.DefaultLength = 4;
  v65 = 0LL;
  v66 = 288;
  v71 = 4;
  v72 = 0LL;
  v73 = 288;
  v78 = 4;
  v79 = 0LL;
  v80 = 0;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v4 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( (v4 < 0 || !dword_14016D374) && (dword_14016D374 = 7236, v4 < 0) || (byte_14016CE96 = 1, !v28) )
  {
    byte_14016CE96 = 0;
  }
  v30 = 0;
  DueTime.QuadPart = -v29;
  v52.QueryRoutine = 0LL;
  v52.Name = L"SupportMultipleIntegratedDisplays";
  v52.Flags = 288;
  v52.EntryContext = &v30;
  v52.DefaultType = 67108868;
  v52.DefaultData = &v30;
  v52.DefaultLength = 4;
  v53 = 0LL;
  v54 = 0;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  byte_14016CE98 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v52, 0LL, 0LL) >= 0 && v30 != 0;
  v31 = 0;
  v84.DefaultType = 67108868;
  v89 = 67108868;
  v84.Name = L"HwSchMode";
  v96 = 67108868;
  v84.EntryContext = &v31;
  v33 = 1;
  v84.DefaultData = &v31;
  v32 = 0;
  v87 = L"HwSchOverrideBlockList";
  v84.QueryRoutine = 0LL;
  v88 = &v33;
  v90 = &v33;
  v94 = L"HwSchTreatExperimentalAsStable";
  v95 = &v32;
  v97 = &v32;
  v84.Flags = 288;
  v84.DefaultLength = 4;
  v85 = 0LL;
  v86 = 288;
  v91 = 4;
  v92 = 0LL;
  v93 = 288;
  v98 = 4;
  v99 = 0LL;
  v100 = 0;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  v5 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v84, 0LL, 0LL);
  if ( v5 >= 0 && v31 < 3 )
  {
    dword_14016CEB8 = v31;
    goto LABEL_23;
  }
  dword_14016CEB8 = 0;
  if ( v5 >= 0 )
  {
LABEL_23:
    byte_14016CEBC = 0;
    byte_14016CEBD = v32 != 0;
    if ( !v33 )
    {
      goto LABEL_25;
    }
  }
  byte_14016CEBC = 1;
LABEL_25:
  v36 = 0;
  v34 = -1;
  v35 = -1;
  v104.QueryRoutine = 0LL;
  v104.DefaultType = 67108868;
  v109 = 67108868;
  v104.Name = L"EnableBasicDisplayFallback";
  v116 = 67108868;
  v104.EntryContext = &v34;
  v104.Flags = 288;
  v104.DefaultData = &v34;
  v107 = L"DisableBasicDisplayFallback";
  v108 = &v35;
  v110 = &v35;
  v114 = L"ForcePreserveBootDisplay";
  v115 = &v36;
  v117 = &v36;
  v104.DefaultLength = 4;
  v105 = 0LL;
  v106 = 288;
  v111 = 4;
  v112 = 0LL;
  v113 = 288;
  v118 = 4;
  v119 = 0LL;
  v120 = 0;
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\BasicDisplay", &v104, 0LL, 0LL) >= 0 )
  {
    if ( v34 != 1 && v35 == 1 )
    {
      byte_14016CE92 = 1;
    }
    byte_14016CE93 = v36 == 1;
  }
  v37 = 0;
  v58.QueryRoutine = 0LL;
  v58.Name = L"ForceBddFallbackOnly";
  v58.Flags = 288;
  v58.EntryContext = &v37;
  v58.DefaultType = 67108868;
  v58.DefaultData = &v37;
  v58.DefaultLength = 4;
  v59 = 0LL;
  v60 = 0;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v58, 0LL, 0LL) >= 0 )
  {
    byte_14016D518 = v37 != 0;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Video\\");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwCreateKey(&KeyHandle, 0xCu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v6 < 0 )
  {
    if ( v6 != STATUS_OBJECT_NAME_COLLISION )
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 4601;
    }
  }
  else
  {
    ZwClose(KeyHandle);
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
  LODWORD(v8) = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 4626;
    goto LABEL_75;
  }
  Data = 69639;
  RtlInitUnicodeString(&DestinationString, L"DxgKrnlVersion");
  v9 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
  v8 = v9;
  if ( v9 < 0 )
  {
    ZwClose(KeyHandle);
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 4648;
    goto LABEL_75;
  }
  v42 = 20499;
  RtlInitUnicodeString(&DestinationString, L"MinDxgKrnlVersion");
  v8 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &v42, 4u);
  ZwClose(KeyHandle);
  if ( (int)v8 < 0 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 4670;
    goto LABEL_75;
  }
  DpGlobals = 0LL;
  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  v11 = PhysicalMemoryRanges;
  if ( !PhysicalMemoryRanges )
  {
    LODWORD(v8) = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 4694;
    goto LABEL_75;
  }
  p_NumberOfBytes = &PhysicalMemoryRanges->NumberOfBytes;
  v13 = 0;
  QuadPart = p_NumberOfBytes->QuadPart;
  if ( p_NumberOfBytes->QuadPart )
  {
    p_BaseAddress = &v11->BaseAddress;
    do
    {
      DpGlobals += QuadPart;
      v16 = p_NumberOfBytes->QuadPart + p_BaseAddress->QuadPart;
      if ( v16 > *(&DpGlobals + 1) )
      {
        *(&DpGlobals + 1) = v16;
      }
      p_BaseAddress = &v11[++v13].BaseAddress;
      p_NumberOfBytes = p_BaseAddress + 1;
      QuadPart = p_BaseAddress[1].QuadPart;
    }
    while ( QuadPart );
  }
  ExFreePoolWithTag(v11, 0);
  Pool2 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
  Mutex = Pool2;
  if ( !Pool2 )
  {
    LODWORD(v8) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4738;
    goto LABEL_75;
  }
  KeInitializeMutex(Pool2, 0);
  word_14016CEE0 = 0;
  qword_14016CED0 = (__int64)&qword_14016CEC8;
  qword_14016CEC8 = (__int64)&qword_14016CEC8;
  KeInitializeEvent(&stru_14016CEE8, NotificationEvent, 0);
  byte_14016CEE2 = 0;
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x58uLL, 'trpD', 0);
  v0 = 1;
  v18 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
  qword_14016D130 = v18;
  if ( !v18 )
  {
    LODWORD(v8) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4784;
    goto LABEL_75;
  }
  KeInitializeMutex(v18, 0);
  dword_14016D118 = 0;
  qword_14016D128 = (__int64)&qword_14016D120;
  qword_14016D120 = (__int64)&qword_14016D120;
  KeInitializeTimerEx(&stru_14016D090, SynchronizationTimer);
  KeInitializeDpc(&stru_14016D0D0, (PKDEFERRED_ROUTINE)DpiPdoPollingDpc, 0LL);
  qword_14016D110 = IoAllocateWorkItem(g_pDriverObject);
  if ( !qword_14016D110 )
  {
    LODWORD(v8) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4802;
    goto LABEL_75;
  }
  ExInitializeNPagedLookasideList(&stru_14016CF80, 0LL, 0LL, 0x200u, 0x30uLL, 'trpD', 0);
  byte_14016D2F0 = 0;
  v1 = 1;
  KeInitializeMutex(&stru_14016D2F8, 0);
  v43 = 2;
  qword_14016D338 = (__int64)&qword_14016D330;
  qword_14016D330 = (__int64)&qword_14016D330;
  v45 = 4;
  if ( ((int (__fastcall *)(__int64, __int64, int *, int *))HalDispatchTable->HalQuerySystemInformation)(
         9LL,
         4LL,
         &v43,
         &v45) < 0
    || (byte_14016CE95 = 1, v43 == 2) )
  {
    byte_14016CE95 = 0;
  }
  dword_14016D2A4 = -1;
  byte_14016CE94 = 0;
  KeInitializeSpinLock(&SpinLock);
  qword_14016D358 = (__int64)&qword_14016D350;
  qword_14016D350 = (__int64)&qword_14016D350;
  dword_14016D370 = 0;
  qword_14016D368 = (__int64)&qword_14016D360;
  qword_14016D360 = (__int64)&qword_14016D360;
  v19 = IoRegisterPlugPlayNotification(
          EventCategoryDeviceInterfaceChange,
          1u,
          &GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL,
          (PDRIVER_OBJECT)g_pDriverObject,
          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DpiMiracastInterfaceChange,
          0LL,
          &NotificationEntry);
  LODWORD(v8) = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 4877;
    NotificationEntry = 0LL;
    goto LABEL_75;
  }
  *(_QWORD *)&SourceString.Length = 8781956LL;
  SourceString.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers";
  v20 = DxgkCreateFeatureDatabase(&SourceString, 0LL, 1, 0, &qword_14016D520);
  LODWORD(v8) = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry1(2LL, v20);
    WdLogGlobalForLineNumber = 4892;
    goto LABEL_75;
  }
  IoWorkItem = 0LL;
  qword_14016D068 = (__int64)&qword_14016D060;
  qword_14016D060 = (__int64)&qword_14016D060;
  dword_14016D070 = 0;
  qword_14016D058 = 0LL;
  dword_14016D020 = 1;
  qword_14016D028 = 0LL;
  dword_14016D030 = 0;
  KeInitializeEvent(&stru_14016D038, SynchronizationEvent, 0);
  KeInitializeEvent(&Event, NotificationEvent, 1u);
  byte_14016D460 = 0;
  KeInitializeMutex(&stru_14016D468, 0);
  qword_14016D4A8 = (__int64)&qword_14016D4A0;
  qword_14016D4A0 = &qword_14016D4A0;
  DpiIndirectDisplayInitialStartTracker();
  byte_14016CE9B = 0;
  qword_14016D438 = 1LL;
  dword_14016D2EC = 0;
  v21 = (char *)operator new(0x168uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v8 = (__int64)v21;
  if ( v21 )
  {
    *v21 = 0;
    *((_DWORD *)v21 + 1) = 1;
    v21[8] = 0;
    *((_DWORD *)v21 + 3) = 1;
    *((_QWORD *)v21 + 3) = 0LL;
    *((_DWORD *)v21 + 13) = -1;
    *((_QWORD *)v21 + 4) = 0LL;
    *((_QWORD *)v21 + 5) = 0LL;
    *((_DWORD *)v21 + 12) = 0;
    *((_DWORD *)v21 + 14) = 1;
    *((_QWORD *)v21 + 8) = 0LL;
    *((_QWORD *)v21 + 9) = 0LL;
    *((_DWORD *)v21 + 20) = 0;
    v21[84] = 0;
    *((_QWORD *)v21 + 11) = 0LL;
    *((_QWORD *)v21 + 12) = 0LL;
    *((_QWORD *)v21 + 13) = 0LL;
    v21[112] = 0;
    *(_OWORD *)(v21 + 116) = 0LL;
    *((_DWORD *)v21 + 33) = 0;
    *((_QWORD *)v21 + 17) = 0LL;
    *((_DWORD *)v21 + 36) = 0;
    v21[148] = 0;
    memset(v21 + 149, 0, 0xD1uLL);
  }
  else
  {
    v8 = 0LL;
  }
  qword_14016D510 = (DISPLAY_MUX_MGR *)v8;
  if ( !v8 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4934;
    LODWORD(v8) = -1073741801;
    goto LABEL_75;
  }
  v22 = DISPLAY_MUX_MGR::Init(v8);
  LODWORD(v8) = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 4941;
    goto LABEL_75;
  }
  if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
  {
    KeInitializeMutex(&Object, 0);
  }
  v23 = 0;
  if ( !g_pDpDisplayMuxSwitchNtObject )
  {
    v49.m128i_i64[0] = 0x2000000020000LL;
    v49.m128i_i64[1] = 0x1F000000020000LL;
    v23 = DxgkCreateNtObjectType(
            L"DxgkDisplayMuxSwitch",
            0,
            &v49,
            0LL,
            0LL,
            (__int64)DpiDisplayMuxObjectDelete,
            0LL,
            (__int64)&g_pDpDisplayMuxSwitchNtObject,
            0);
  }
  LODWORD(v8) = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry1(2LL, v23);
    WdLogGlobalForLineNumber = 4957;
LABEL_75:
    if ( (unsigned int)Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline()
      && qword_14016D140 )
    {
      ExUnsubscribeWnfStateChange();
      qword_14016D140 = 0LL;
    }
    if ( qword_14016D110 )
    {
      IoFreeWorkItem(qword_14016D110);
    }
    if ( v1 == 1 )
    {
      ExDeleteNPagedLookasideList(&stru_14016CF80);
    }
    if ( qword_14016D130 )
    {
      ExFreePoolWithTag(qword_14016D130, 0);
      qword_14016D130 = 0LL;
    }
    if ( v0 == 1 )
    {
      ExDeleteNPagedLookasideList(&Lookaside);
    }
    if ( Mutex )
    {
      ExFreePoolWithTag(Mutex, 0);
      Mutex = 0LL;
    }
    goto LABEL_91;
  }
  if ( (unsigned int)Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = ExSubscribeWnfStateChange(
            (__int64)&qword_14016D140,
            (__int64)&WNF_USB_USB4_DP_TUNNEL_CREATED,
            1LL,
            0LL,
            (__int64)DpiWnfUsbTunnelChangeCallback,
            0LL);
    v26 = v24;
    if ( v24 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v25,
        v24,
        0,
        (__int64)"Failed to subscribe USB tunneling state change WNF notification.");
      WdLogSingleEntry1(2LL, v26);
      WdLogGlobalForLineNumber = 4997;
      qword_14016D140 = 0LL;
    }
  }
LABEL_91:
  RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v8;
}
