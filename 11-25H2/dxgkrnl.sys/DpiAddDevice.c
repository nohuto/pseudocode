/*
 * XREFs of DpiAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpEvalAcpiMethod
 *     DpiAcpiRegisterAcpiCallbacks
 *     DpiAcpiUnregisterAcpiCallbacks
 *     DpiDxgkDdiAddDevice
 *     DpiDxgkDdiExchangePreStartInfo
 *     DpiDxgkDdiLinkDevice
 *     DpiDxgkDdiRemoveDevice
 *     DpiFdoDetectPostDevice
 *     DpiFdoDetectVgaDeviceInCapabilities
 *     DpiFdoInitializeFdo
 *     DpiFdoResetFdo
 *     DpiGetAgpStatus
 *     DpiGetDevicePropertyString
 *     DpiGetDeviceRegistryPaths
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiQueryBusInterface
 *     DpiReadPnpRegistryValue
 *     DpiSetDeviceUsageType
 *     DxgkDiagCalcDuration1us
 *     DxgkGetDeviceFamily
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppq_EtwWriteTransfer
 *     memset
 *     wcsncmp_0
 */

__int64 __fastcall DpiAddDevice(_DRIVER_OBJECT *ClientIdentificationAddress, _DEVICE_OBJECT *a2)
{
  int v2; // r12d
  char *DeviceExtension; // rbx
  char *v5; // r14
  char v6; // si
  _DWORD *DriverObjectExtension; // rax
  __int64 v8; // r13
  UNICODE_STRING *p_DriverName; // rdi
  int DevicePropertyString; // eax
  __int64 v11; // r8
  _DEVICE_OBJECT *started; // rsi
  char v13; // r15
  __int64 v14; // rdx
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  void (__fastcall *v17)(_QWORD, __int64); // rax
  void (__fastcall *v18)(_QWORD, __int64); // rax
  void (__fastcall *v19)(_QWORD, __int64); // rax
  void (__fastcall *v20)(_QWORD, __int64); // rax
  void *v21; // rcx
  void *v22; // r15
  const WCHAR *v23; // rdx
  NTSTATUS RegistryValues; // eax
  int v25; // eax
  ULONG v26; // edi
  __int64 v27; // rdx
  int v28; // eax
  NTSTATUS v29; // eax
  _DEVICE_OBJECT *v30; // rdi
  PDEVICE_OBJECT v31; // rax
  bool v32; // zf
  _DEVICE_OBJECT *v33; // rcx
  int DeviceRegistryPaths; // eax
  int v35; // eax
  int v36; // ecx
  NTSTATUS DeviceProperty; // eax
  _DWORD *v38; // rdi
  NTSTATUS v39; // eax
  GUID *v40; // rdi
  int v41; // eax
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  bool v43; // al
  _DEVICE_OBJECT *v44; // rsi
  PVOID Pool2; // rax
  unsigned __int16 *v46; // rcx
  int v47; // edx
  int v48; // edi
  bool v49; // al
  int AgpStatus; // eax
  __int64 v51; // rdi
  int v52; // eax
  char v53; // dl
  _BYTE *v54; // rcx
  int v55; // eax
  _DEVICE_OBJECT *v56; // rdi
  char v57; // al
  int v58; // eax
  char *v59; // rdi
  char **v60; // r8
  unsigned int v61; // edx
  char *v62; // rax
  signed __int64 v63; // rcx
  const wchar_t **v64; // r8
  int v65; // edx
  const wchar_t *v66; // rax
  char *v67; // rcx
  _DWORD *v68; // rdx
  unsigned __int64 v69; // r8
  int v70; // eax
  char v71; // di
  int v72; // eax
  char **v73; // rcx
  _DWORD *v74; // rax
  NTSTATUS v75; // eax
  _DWORD *v76; // rax
  _DWORD *v77; // rax
  __int64 v78; // rdx
  bool v79; // cl
  int v80; // eax
  int v81; // edi
  char v82; // r15
  _QWORD *v83; // rcx
  PVOID *v84; // rax
  _ERESOURCE *v85; // rcx
  _DWORD *v86; // rcx
  _DEVICE_OBJECT *v87; // rcx
  char v88; // r15
  _QWORD *DiagnosticInfoArgs; // rax
  _QWORD *v90; // rdi
  unsigned int v91; // ebx
  struct _DEVICE_OBJECT *v92; // r14
  int v93; // eax
  __int64 v94; // rcx
  __int64 v95; // r8
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  char v98; // [rsp+50h] [rbp-B0h]
  char v99; // [rsp+51h] [rbp-AFh]
  char v100; // [rsp+51h] [rbp-AFh]
  char v101; // [rsp+52h] [rbp-AEh]
  char v102; // [rsp+53h] [rbp-ADh]
  char v103; // [rsp+54h] [rbp-ACh]
  char v104; // [rsp+55h] [rbp-ABh]
  char v105; // [rsp+56h] [rbp-AAh] BYREF
  char v106; // [rsp+57h] [rbp-A9h]
  char v107; // [rsp+58h] [rbp-A8h]
  PDEVICE_OBJECT SourceDevice; // [rsp+60h] [rbp-A0h] BYREF
  int v109; // [rsp+68h] [rbp-98h]
  char v110; // [rsp+6Ch] [rbp-94h]
  bool v111; // [rsp+6Dh] [rbp-93h]
  char v112; // [rsp+6Eh] [rbp-92h]
  char v113; // [rsp+6Fh] [rbp-91h]
  char v114; // [rsp+70h] [rbp-90h]
  char v115; // [rsp+71h] [rbp-8Fh]
  int v116; // [rsp+74h] [rbp-8Ch]
  ULONG ResultLength; // [rsp+78h] [rbp-88h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+80h] [rbp-80h]
  unsigned int v119; // [rsp+88h] [rbp-78h] BYREF
  int v120; // [rsp+8Ch] [rbp-74h]
  int v121; // [rsp+90h] [rbp-70h] BYREF
  int v122; // [rsp+94h] [rbp-6Ch] BYREF
  ULONG ReturnedProductType; // [rsp+98h] [rbp-68h] BYREF
  __int64 v124; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  ULONG Type; // [rsp+B0h] [rbp-50h] BYREF
  ULONG RequiredSize; // [rsp+B4h] [rbp-4Ch] BYREF
  void *Source1; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v129; // [rsp+C0h] [rbp-40h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+C8h] [rbp-38h]
  int v131; // [rsp+D0h] [rbp-30h]
  int v132; // [rsp+D4h] [rbp-2Ch]
  const wchar_t *v133; // [rsp+D8h] [rbp-28h] BYREF
  int v134; // [rsp+E0h] [rbp-20h]
  UNICODE_STRING SearchString; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING String1; // [rsp+F8h] [rbp-8h] BYREF
  UNICODE_STRING v137; // [rsp+108h] [rbp+8h] BYREF
  UNICODE_STRING v138; // [rsp+118h] [rbp+18h] BYREF
  UNICODE_STRING v139; // [rsp+128h] [rbp+28h] BYREF
  UNICODE_STRING v140; // [rsp+138h] [rbp+38h] BYREF
  ULONG64 TickCountQuad; // [rsp+148h] [rbp+48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+150h] [rbp+50h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+160h] [rbp+60h] BYREF
  int v144[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v145; // [rsp+1E0h] [rbp+E0h]
  __int64 v146; // [rsp+1E8h] [rbp+E8h] BYREF
  int v147; // [rsp+1F0h] [rbp+F0h]
  _DWORD v148[2]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v149; // [rsp+208h] [rbp+108h]
  __int128 v150; // [rsp+210h] [rbp+110h]
  __int64 v151; // [rsp+220h] [rbp+120h]
  int v152; // [rsp+228h] [rbp+128h]
  int v153; // [rsp+22Ch] [rbp+12Ch]
  int v154; // [rsp+230h] [rbp+130h]
  int v155; // [rsp+234h] [rbp+134h]
  int v156; // [rsp+238h] [rbp+138h]
  int v157; // [rsp+23Ch] [rbp+13Ch]
  _DWORD VersionInformation[72]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v159; // [rsp+360h] [rbp+260h]
  __int64 v160; // [rsp+368h] [rbp+268h]
  _QWORD v161[10]; // [rsp+370h] [rbp+270h] BYREF
  int v162; // [rsp+3C0h] [rbp+2C0h]
  int v163; // [rsp+3C4h] [rbp+2C4h]
  int v164; // [rsp+3C8h] [rbp+2C8h]
  int v165; // [rsp+3CCh] [rbp+2CCh]
  const wchar_t *v166; // [rsp+3D0h] [rbp+2D0h]
  __int128 v167; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int128 v168; // [rsp+3F0h] [rbp+2F0h]
  int v169; // [rsp+400h] [rbp+300h]
  __int128 v170; // [rsp+408h] [rbp+308h] BYREF
  __int64 v171; // [rsp+418h] [rbp+318h]
  wchar_t v172; // [rsp+420h] [rbp+320h]
  wchar_t Str1[20]; // [rsp+428h] [rbp+328h] BYREF
  _OWORD v174[2]; // [rsp+450h] [rbp+350h] BYREF
  __int64 v175; // [rsp+470h] [rbp+370h]
  wchar_t v176; // [rsp+478h] [rbp+378h]
  _OWORD v177[2]; // [rsp+480h] [rbp+380h] BYREF
  wchar_t v178; // [rsp+4A0h] [rbp+3A0h]
  _OWORD v179[2]; // [rsp+4A8h] [rbp+3A8h] BYREF
  __int64 v180; // [rsp+4C8h] [rbp+3C8h]
  int v181; // [rsp+4D0h] [rbp+3D0h]
  _OWORD v182[2]; // [rsp+4D8h] [rbp+3D8h] BYREF
  __int64 v183; // [rsp+4F8h] [rbp+3F8h]
  _OWORD v184[4]; // [rsp+500h] [rbp+400h] BYREF
  int v185; // [rsp+540h] [rbp+440h]
  WCHAR Data[20]; // [rsp+550h] [rbp+450h] BYREF

  TargetDevice = a2;
  DriverObject = ClientIdentificationAddress;
  v124 = 0LL;
  v146 = 0LL;
  LOBYTE(v2) = 0;
  v147 = 0;
  v170 = *(_OWORD *)L"\\Driver\\VGPU";
  DeviceExtension = 0LL;
  v172 = aDriverVgpu[12];
  v171 = *(_QWORD *)L"VGPU";
  v5 = 0LL;
  v139.Buffer = (wchar_t *)&v170;
  v6 = 0;
  v177[0] = *(_OWORD *)L"\\Driver\\WddmWarp";
  v178 = aDriverWddmwarp[16];
  String1.Buffer = (wchar_t *)v177;
  SearchString.Buffer = (wchar_t *)v182;
  v182[0] = *(_OWORD *)L"\\Driver\\BasicRender";
  v176 = aDriverBasicdis[20];
  v183 = *(_QWORD *)L"der";
  v140.Buffer = (wchar_t *)v174;
  v177[1] = *(_OWORD *)L"WddmWarp";
  v181 = *(_DWORD *)L"r";
  v104 = 0;
  v174[0] = *(_OWORD *)L"\\Driver\\BasicDisplay";
  SourceDevice = 0LL;
  v182[1] = *(_OWORD *)L"BasicRender";
  ResultLength = 0;
  v102 = 1;
  v175 = *(_QWORD *)L"play";
  v109 = v2;
  v174[1] = *(_OWORD *)L"BasicDisplay";
  v103 = 0;
  v107 = 0;
  v179[0] = *(_OWORD *)L"\\Driver\\VirtualRender";
  v115 = 0;
  v180 = *(_QWORD *)L"ender";
  v98 = 0;
  v101 = 0;
  v112 = 0;
  v113 = 0;
  v110 = 0;
  v114 = 0;
  v105 = 0;
  v106 = 0;
  v111 = 0;
  v99 = 0;
  v116 = 3;
  *(_QWORD *)&v139.Length = 1703960LL;
  *(_QWORD *)&String1.Length = 2228256LL;
  *(_QWORD *)&SearchString.Length = 2621478LL;
  *(_QWORD *)&v140.Length = 2752552LL;
  v179[1] = *(_OWORD *)L"VirtualRender";
  *(_QWORD *)&v137.Length = 2883626LL;
  v137.Buffer = (wchar_t *)v179;
  v184[0] = *(_OWORD *)L"\\Driver\\VirtualComputeAccelerator";
  v184[1] = *(_OWORD *)L"VirtualComputeAccelerator";
  v185 = *(_DWORD *)L"r";
  v184[2] = *(_OWORD *)L"omputeAccelerator";
  v184[3] = *(_OWORD *)L"celerator";
  v138.Buffer = (wchar_t *)v184;
  *(_QWORD *)&v138.Length = 4456514LL;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(
      (__int64)ClientIdentificationAddress,
      &EventEnterDpiAddDevice,
      1LL,
      ClientIdentificationAddress,
      a2,
      0);
  }
  TickCountQuad = SharedUserData.TickCountQuad;
  DriverObjectExtension = IoGetDriverObjectExtension(ClientIdentificationAddress, ClientIdentificationAddress);
  v8 = (__int64)DriverObjectExtension;
  if ( !DriverObjectExtension || DriverObjectExtension[4] != 1953656900 || DriverObjectExtension[5] != 1 )
  {
    LODWORD(started) = -1073741811;
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
    WdLogGlobalForLineNumber = 373;
    v13 = 0;
    goto LABEL_21;
  }
  p_DriverName = &ClientIdentificationAddress->DriverName;
  if ( RtlFindUnicodeSubstring(&ClientIdentificationAddress->DriverName, &SearchString, 1u) == ClientIdentificationAddress->DriverName.Buffer )
  {
    v6 = 1;
    v101 = 1;
    v113 = 1;
LABEL_10:
    v110 = 1;
    goto LABEL_61;
  }
  if ( !RtlCompareUnicodeString(&String1, &ClientIdentificationAddress->DriverName, 1u) )
  {
    goto LABEL_10;
  }
  if ( !RtlCompareUnicodeString(&v137, &ClientIdentificationAddress->DriverName, 1u)
    || !RtlCompareUnicodeString(&v138, &ClientIdentificationAddress->DriverName, 1u) )
  {
    v99 = 1;
    goto LABEL_61;
  }
  if ( !RtlCompareUnicodeString(&v139, &ClientIdentificationAddress->DriverName, 1u) )
  {
    v114 = 1;
    goto LABEL_61;
  }
  if ( RtlFindUnicodeSubstring(&ClientIdentificationAddress->DriverName, &v140, 1u) != ClientIdentificationAddress->DriverName.Buffer )
  {
    v121 = 0;
    v111 = (unsigned int)DxgkGetDeviceFamily(&v121) == 5 && ((v121 - 192) & 0xFFFFFFFD) == 0;
    v106 = *(_BYTE *)(v8 + 134);
    v119 = 0;
    memset(QueryTable, 0, sizeof(QueryTable));
    v23 = *(const WCHAR **)(v8 + 48);
    QueryTable[0].Name = L"Start";
    QueryTable[0].Flags = 292;
    QueryTable[0].EntryContext = &v119;
    QueryTable[0].DefaultType = 67108868;
    QueryTable[0].DefaultLength = 4;
    RegistryValues = RtlQueryRegistryValuesEx(0, v23, QueryTable, 0LL, 0LL);
    LODWORD(started) = RegistryValues;
    if ( RegistryValues >= 0 )
    {
      if ( v119 == 3 )
      {
        v6 = 0;
        goto LABEL_61;
      }
      WdLogSingleEntry1(2LL, v119);
      WdLogGlobalForLineNumber = 509;
      LODWORD(started) = -1073741637;
    }
    else
    {
      WdLogSingleEntry1(2LL, RegistryValues);
      WdLogGlobalForLineNumber = 498;
    }
LABEL_19:
    v13 = 0;
LABEL_20:
    LOBYTE(v2) = v109;
LABEL_21:
    v14 = 1LL;
    goto LABEL_22;
  }
  Source1 = 0LL;
  v112 = 1;
  DevicePropertyString = DpiGetDevicePropertyString(
                           TargetDevice,
                           DevicePropertyHardwareID,
                           POOL_FLAG_PAGED,
                           &Source1,
                           &ResultLength);
  LODWORD(started) = DevicePropertyString;
  if ( DevicePropertyString < 0 )
  {
    WdLogSingleEntry1(2LL, DevicePropertyString);
    WdLogGlobalForLineNumber = 426;
    goto LABEL_19;
  }
  v22 = Source1;
  if ( ResultLength >= 0x24 && RtlCompareMemory(Source1, L"ROOT\\BasicDisplay", 0x24uLL) == 36 )
  {
    v101 = 1;
    if ( byte_14016CE92 )
    {
      v102 = 0;
      LODWORD(started) = -1073741637;
      WdLogSingleEntry1(4LL, 0LL);
      WdLogGlobalForLineNumber = 451;
    }
  }
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 0);
    Source1 = 0LL;
  }
  if ( (int)started < 0 )
  {
    goto LABEL_19;
  }
  v6 = v101;
LABEL_61:
  if ( byte_14016D518 && !v6 )
  {
    WdLogSingleEntry1(3LL, (__int64)p_DriverName);
    WdLogGlobalForLineNumber = 519;
    LODWORD(started) = -1073741637;
    goto LABEL_19;
  }
  v25 = DpiDxgkDdiAddDevice(v8, (__int64)TargetDevice, &v124);
  LODWORD(started) = v25;
  if ( v25 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 144), v25);
    WdLogGlobalForLineNumber = 545;
    goto LABEL_19;
  }
  v104 = 1;
  if ( v124 )
  {
    v27 = *(_QWORD *)(v8 + 616);
    v26 = 6528;
    v120 = 2;
    v116 = 0;
    if ( v27 )
    {
      if ( v101 )
      {
        LODWORD(started) = -1073741637;
        WdLogSingleEntry2(2LL, v27, -1073741637LL);
        WdLogGlobalForLineNumber = 608;
        goto LABEL_19;
      }
      v28 = DpiDxgkDdiLinkDevice(v8, (__int64)TargetDevice, v124, (int *)&v146);
      LODWORD(started) = v28;
      if ( v28 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 616), v28);
        WdLogGlobalForLineNumber = 622;
        goto LABEL_19;
      }
      if ( HIDWORD(v146) > 0x100 )
      {
        LODWORD(started) = -1073741756;
        WdLogSingleEntry1(2LL, -1073741756LL);
        WdLogGlobalForLineNumber = 638;
        goto LABEL_19;
      }
      if ( HIDWORD(v146) && !(_BYTE)v147 )
      {
        v26 = 2848;
        v120 = 3;
        v116 = 1;
      }
    }
  }
  else
  {
    v26 = 496;
    v120 = 4;
    v116 = 2;
    if ( v101 )
    {
      LODWORD(started) = -1073741637;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 575;
      goto LABEL_19;
    }
  }
  v29 = IoCreateDevice(DriverObject, v26, 0LL, FILE_DEVICE_VIDEO, v106 == 0 ? 0x100 : 0, 0, &SourceDevice);
  LODWORD(started) = v29;
  if ( v29 < 0 )
  {
    WdLogSingleEntry1(2LL, v29);
    WdLogGlobalForLineNumber = 678;
    goto LABEL_19;
  }
  v116 |= (unsigned int)SourceDevice & 0xFFFF00;
  DeviceExtension = (char *)SourceDevice->DeviceExtension;
  *((_DWORD *)DeviceExtension + 5) = v120;
  *((_DWORD *)DeviceExtension + 4) = 1953656900;
  *((_QWORD *)DeviceExtension + 3) = SourceDevice;
  *((_QWORD *)DeviceExtension + 4) = SourceDevice;
  *((_QWORD *)DeviceExtension + 5) = v8;
  *((_QWORD *)DeviceExtension + 6) = v124;
  DeviceExtension[480] = v101;
  DeviceExtension[56] = 1;
  DeviceExtension[481] = v99;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x74727044u, 1u, 0, 0x20u);
  v30 = TargetDevice;
  *((_QWORD *)DeviceExtension + 19) = TargetDevice;
  v31 = IoAttachDeviceToDeviceStack(SourceDevice, v30);
  *((_QWORD *)DeviceExtension + 20) = v31;
  if ( !v31 )
  {
    LODWORD(started) = -1073741810;
    WdLogSingleEntry1(2LL, -1073741810LL);
    WdLogGlobalForLineNumber = 720;
    v13 = 0;
    goto LABEL_20;
  }
  *((_QWORD *)DeviceExtension + 38) = DpiFdoHandleRemoveDevice;
  v32 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  *((_DWORD *)DeviceExtension + 71) = 1;
  *((_DWORD *)DeviceExtension + 70) = 1;
  if ( !v32 || (unsigned int)(*((_DWORD *)DeviceExtension + 5) - 2) > 1 )
  {
    v71 = v105;
    goto LABEL_218;
  }
  v33 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  v5 = DeviceExtension;
  RequiredSize = 0;
  wcscpy(Str1, L"ComputeAccelerator");
  Type = 0;
  if ( IoGetDevicePropertyData(v33, &DEVPKEY_Device_Class, 0, 0, 0x28u, Data, &RequiredSize, &Type) >= 0 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, Data);
    if ( DestinationString.Length >= 0x13u && !wcsncmp_0(Str1, DestinationString.Buffer, 0x12uLL) )
    {
      DeviceExtension[2722] = 1;
    }
  }
  DeviceExtension[2717] = v110;
  DeviceExtension[1153] = v112;
  DeviceExtension[1154] = v113;
  DeviceExtension[1158] = v106;
  DeviceExtension[2718] = v114;
  DeviceExtension[2719] = v111;
  *((_DWORD *)DeviceExtension + 688) = 1;
  *((_DWORD *)DeviceExtension + 686) = 0;
  *((_QWORD *)DeviceExtension + 36) = DpiFdoHandleStartDevice;
  *((_QWORD *)DeviceExtension + 59) = DpiFdoHandleSurpriseRemoval;
  *((_QWORD *)DeviceExtension + 49) = DpiFdoHandleFilterResources;
  if ( !byte_14016CE91 && !DeviceExtension[480] )
  {
    *((_QWORD *)DeviceExtension + 40) = DpiFdoHandleStopDevice;
  }
  *(_QWORD *)(DeviceExtension + 500) = v146;
  *((_DWORD *)DeviceExtension + 127) = v147;
  DeviceRegistryPaths = DpiGetDeviceRegistryPaths((__int64)SourceDevice, v30, v8);
  LODWORD(started) = DeviceRegistryPaths;
  if ( DeviceRegistryPaths < 0 )
  {
    WdLogSingleEntry1(2LL, DeviceRegistryPaths);
    WdLogGlobalForLineNumber = 808;
    goto LABEL_266;
  }
  if ( (int)DpiQueryBusInterface(
              *((PDEVICE_OBJECT *)DeviceExtension + 20),
              (ULONG_PTR)&GUID_ACPI_INTERFACE_STANDARD,
              0x58u,
              1u,
              (__int64)(DeviceExtension + 856)) >= 0 )
  {
    if ( *(_QWORD *)(v8 + 232) )
    {
      v35 = DpiAcpiRegisterAcpiCallbacks((__int64)SourceDevice);
      v36 = (unsigned __int8)v109;
      if ( v35 >= 0 )
      {
        v36 = 1;
      }
      v109 = v36;
    }
    DeviceExtension[1156] = 1;
  }
  started = TargetDevice;
  DeviceProperty = IoGetDeviceProperty(TargetDevice, DevicePropertyBusNumber, 4u, DeviceExtension + 1144, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    WdLogSingleEntry1(3LL, DeviceProperty);
    *((_DWORD *)DeviceExtension + 286) = -1;
    WdLogGlobalForLineNumber = 869;
  }
  v38 = DeviceExtension + 1148;
  v39 = IoGetDeviceProperty(started, DevicePropertyAddress, 4u, DeviceExtension + 1148, &ResultLength);
  if ( v39 < 0 || *v38 == -1 )
  {
    WdLogSingleEntry1(3LL, v39);
    *v38 = -1;
    WdLogGlobalForLineNumber = 895;
  }
  v40 = (GUID *)(DeviceExtension + 544);
  LODWORD(started) = IoGetDeviceProperty(
                       started,
                       DevicePropertyBusTypeGuid,
                       0x10u,
                       DeviceExtension + 544,
                       &ResultLength);
  if ( (int)started < 0 || ResultLength < 0x10 )
  {
    WdLogSingleEntry1(4LL, (__int64)SourceDevice);
    WdLogGlobalForLineNumber = 914;
    *v40 = GUID_BUS_TYPE_INVALID;
  }
  if ( v101 )
  {
    v100 = v105;
  }
  else
  {
    v41 = DpiFdoDetectPostDevice((__int64)SourceDevice, &v105);
    LODWORD(started) = v41;
    if ( v41 < 0 )
    {
      WdLogSingleEntry1(2LL, v41);
      WdLogGlobalForLineNumber = 937;
      goto LABEL_266;
    }
    v100 = v105;
    if ( v105 )
    {
      WdLogSingleEntry1(4LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 952;
      DeviceExtension[1152] = 1;
      byte_14016D2B8 = 1;
      if ( byte_14016CE91 == 1 )
      {
        AttachedDeviceReference = IoGetAttachedDeviceReference(TargetDevice);
        DpiSetDeviceUsageType(AttachedDeviceReference, 2u);
        ObfDereferenceObject(AttachedDeviceReference);
        v40 = (GUID *)(DeviceExtension + 544);
      }
    }
  }
  v122 = 0;
  v43 = (int)DpiReadPnpRegistryValue((__int64)SourceDevice, L"SoftGPUAdapter", (char *)&v122, 4u, 2) >= 0 && v122;
  DeviceExtension[2716] = v43;
  if ( DeviceExtension[1158] )
  {
    *((_DWORD *)DeviceExtension + 281) = 5140;
    *((_QWORD *)DeviceExtension + 142) = 0LL;
    *((_DWORD *)DeviceExtension + 280) = 0;
    *((_QWORD *)DeviceExtension + 141) = 139LL;
    goto LABEL_205;
  }
  if ( RtlCompareMemory(v40, &GUID_BUS_TYPE_PCI, 0x10uLL) != 16 )
  {
    if ( RtlCompareMemory(DeviceExtension + 544, &GUID_BUS_TYPE_ACPI, 0x10uLL) == 16 )
    {
      v145 = 0LL;
      WdLogSingleEntry1(4LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 1220;
      if ( !DeviceExtension[1156] )
      {
        LODWORD(started) = -1073741637;
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 1228;
        goto LABEL_266;
      }
      *((_DWORD *)DeviceExtension + 280) = 2;
      v169 = 0;
      BYTE1(v144[2]) = 0;
      HIWORD(v144[2]) = 0;
      v144[3] = 0;
      strcpy((char *)v144, "AeiC_HID");
      v167 = 0LL;
      v168 = 0LL;
      v55 = DpEvalAcpiMethod((__int64)SourceDevice, -1, v144, 0x18u, &v167, 0x24u);
      if ( v55 >= 0 )
      {
        *(_QWORD *)(DeviceExtension + 1124) = v168;
      }
      else
      {
        WdLogSingleEntry1(2LL, v55);
        WdLogGlobalForLineNumber = 1264;
      }
      v169 = 0;
      strcpy((char *)v144, "AeiC_SUB");
      BYTE1(v144[2]) = 0;
      HIWORD(v144[2]) = 0;
      v144[3] = 0;
      v167 = 0LL;
      v168 = 0LL;
      if ( (int)DpEvalAcpiMethod((__int64)SourceDevice, -1, v144, 0x18u, &v167, 0x24u) >= 0 )
      {
        *(_QWORD *)(DeviceExtension + 1132) = v168;
      }
      else
      {
        WdLogSingleEntry1(4LL, (__int64)DpEvalAcpiMethod);
        WdLogGlobalForLineNumber = 1298;
      }
      v169 = 0;
      strcpy((char *)v144, "AeiC_HRV");
      BYTE1(v144[2]) = 0;
      HIWORD(v144[2]) = 0;
      v144[3] = 0;
      v167 = 0LL;
      v168 = 0LL;
      LODWORD(started) = DpEvalAcpiMethod((__int64)SourceDevice, -1, v144, 0x18u, &v167, 0x24u);
      if ( (int)started >= 0 )
      {
        *((_DWORD *)DeviceExtension + 285) = (unsigned __int16)v168;
      }
      else
      {
        WdLogSingleEntry1(4LL, (__int64)DpEvalAcpiMethod);
        WdLogGlobalForLineNumber = 1332;
        LODWORD(started) = 0;
      }
      if ( v100 )
      {
        v56 = IoGetAttachedDeviceReference(TargetDevice);
        started = (_DEVICE_OBJECT *)(int)DpiSetDeviceUsageType(v56, 5u);
        ObfDereferenceObject(v56);
        if ( (int)started < 0 )
        {
          WdLogSingleEntry1(2LL, (__int64)started);
          WdLogGlobalForLineNumber = 1360;
          LODWORD(started) = 0;
        }
      }
    }
    else if ( RtlCompareMemory(DeviceExtension + 544, &GUID_BUS_VMBUS, 0x10uLL) == 16 )
    {
      WdLogSingleEntry1(4LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 1578;
      if ( DeviceExtension[2718] )
      {
        *((_DWORD *)DeviceExtension + 281) = 5140;
        *((_QWORD *)DeviceExtension + 141) = 705LL;
        *((_DWORD *)DeviceExtension + 284) = 0;
        *((_DWORD *)DeviceExtension + 285) = 1;
      }
      *((_DWORD *)DeviceExtension + 280) = 4;
    }
    else
    {
      RtlCompareMemory(DeviceExtension + 544, &GUID_BUS_TYPE_DISPLAY, 0x10uLL);
      if ( DeviceExtension[480] )
      {
        *((_DWORD *)DeviceExtension + 280) = 3;
        *((_DWORD *)DeviceExtension + 281) = 5140;
        if ( DeviceExtension[1153] )
        {
          *((_DWORD *)DeviceExtension + 282) = 141;
        }
        else if ( DeviceExtension[2717] )
        {
          *((_DWORD *)DeviceExtension + 282) = 140;
        }
      }
      else
      {
        v57 = DeviceExtension[2719];
        if ( !v57 && !g_OSTestSigningEnabled )
        {
          LODWORD(started) = -1073741637;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 1837;
          goto LABEL_266;
        }
        *((_DWORD *)DeviceExtension + 280) = 3;
        if ( v57 )
        {
          *((_DWORD *)DeviceExtension + 281) = 5140;
          *((_DWORD *)DeviceExtension + 285) = 0;
          *((_DWORD *)DeviceExtension + 282) = 53248;
          *(_QWORD *)(DeviceExtension + 1132) = 4098LL;
        }
        else
        {
          P = 0LL;
          v58 = DpiGetDevicePropertyString(
                  TargetDevice,
                  DevicePropertyCompatibleIDs,
                  POOL_FLAG_PAGED,
                  &P,
                  &ResultLength);
          LODWORD(started) = v58;
          if ( v58 >= 0 && (v59 = (char *)P) != 0LL )
          {
            if ( DeviceExtension[2716] )
            {
              *((_DWORD *)DeviceExtension + 281) = 5140;
              v159 = 135LL;
              v161[0] = L"SoftGPU_Full_D3D12";
              v60 = (char **)v161;
              v160 = 0LL;
              v161[3] = L"SoftGPU_Full_D3D9L";
              v61 = 0;
              v161[1] = 128LL;
              v161[6] = L"SoftGPU_Rod";
              v161[9] = L"SoftGPU_Dod";
              v166 = L"SoftGPU_MCDM";
              v161[2] = 0LL;
              v161[4] = 136LL;
              v161[5] = 0LL;
              v161[7] = 137LL;
              v161[8] = 0LL;
              v162 = 134;
              v163 = 4660;
              v164 = 22136;
              v165 = 39612;
              while ( v61 < 5 )
              {
                v62 = *v60;
                if ( *(_WORD *)v59 )
                {
                  v63 = v59 - v62;
                  while ( *(_WORD *)v62 )
                  {
                    if ( *(_WORD *)&v62[v63] == *(_WORD *)v62 )
                    {
                      v62 += 2;
                      if ( *(_WORD *)&v62[v63] )
                      {
                        continue;
                      }
                    }
                    goto LABEL_188;
                  }
LABEL_190:
                  *((_DWORD *)DeviceExtension + 282) = *((_DWORD *)&v159 + 6 * (int)v61);
                  *((_DWORD *)DeviceExtension + 284) = *((_DWORD *)&v159 + 6 * (int)v61 + 1);
                  *((_DWORD *)DeviceExtension + 283) = v161[3 * (int)v61 - 1];
                  *((_DWORD *)DeviceExtension + 285) = *((_DWORD *)&v160 + 6 * (int)v61 + 1);
                  break;
                }
LABEL_188:
                if ( !*(_WORD *)v62 )
                {
                  goto LABEL_190;
                }
                ++v61;
                v60 += 3;
              }
            }
            else
            {
              v131 = 5140;
              v133 = L"MCDMTestDevice";
              v64 = &v133;
              v132 = 256;
              v65 = 0;
              v134 = 2721;
              while ( !v65 )
              {
                v66 = *v64;
                if ( *(_WORD *)P )
                {
                  v67 = (char *)((_BYTE *)P - (_BYTE *)v66);
                  while ( *v66 )
                  {
                    if ( *(_WORD *)&v67[(_QWORD)v66] == *v66 )
                    {
                      if ( *(_WORD *)&v67[(_QWORD)++v66] )
                      {
                        continue;
                      }
                    }
                    goto LABEL_198;
                  }
LABEL_200:
                  *((_DWORD *)DeviceExtension + 281) = v131;
                  *((_DWORD *)DeviceExtension + 282) = v132;
                  DeviceExtension[v134] = 1;
                  break;
                }
LABEL_198:
                if ( !*v66 )
                {
                  goto LABEL_200;
                }
                v65 = 1;
                v64 += 3;
              }
              if ( !*((_DWORD *)DeviceExtension + 282) )
              {
                ExFreePoolWithTag(v59, 0);
                LODWORD(started) = -1073741637;
                P = 0LL;
                WdLogSingleEntry1(2LL, -1073741637LL);
                WdLogGlobalForLineNumber = 1811;
                goto LABEL_266;
              }
            }
            ExFreePoolWithTag(v59, 0);
            P = 0LL;
          }
          else
          {
            WdLogSingleEntry1(2LL, v58);
            WdLogGlobalForLineNumber = 1823;
          }
        }
      }
    }
    goto LABEL_205;
  }
  WdLogSingleEntry1(4LL, (__int64)SourceDevice);
  v44 = TargetDevice;
  WdLogGlobalForLineNumber = 1031;
  DpiQueryBusInterface(
    TargetDevice,
    (ULONG_PTR)&GUID_BUS_INTERFACE_STANDARD,
    0x40u,
    1u,
    (__int64)(DeviceExtension + 560));
  if ( !*((_QWORD *)DeviceExtension + 77) )
  {
    LODWORD(started) = -1073741127;
    WdLogSingleEntry1(2LL, -1073741127LL);
    WdLogGlobalForLineNumber = 1056;
    goto LABEL_266;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'trpD');
  *((_QWORD *)DeviceExtension + 139) = Pool2;
  if ( !Pool2 )
  {
    LODWORD(started) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1076;
    goto LABEL_266;
  }
  (*((void (__fastcall **)(_QWORD, _QWORD, PVOID, _QWORD, int))DeviceExtension + 77))(
    *((_QWORD *)DeviceExtension + 71),
    0LL,
    Pool2,
    0LL,
    256);
  v46 = (unsigned __int16 *)*((_QWORD *)DeviceExtension + 139);
  *((_DWORD *)DeviceExtension + 280) = 1;
  v47 = *v46;
  *((_DWORD *)DeviceExtension + 281) = v47;
  v48 = v46[1];
  *((_DWORD *)DeviceExtension + 282) = v48;
  *((_DWORD *)DeviceExtension + 285) = *((unsigned __int8 *)v46 + 8);
  if ( (v46[7] & 0x7F) == 0 )
  {
    *((_DWORD *)DeviceExtension + 283) = v46[22];
    *((_DWORD *)DeviceExtension + 284) = v46[23];
  }
  v49 = v47 == 22611 && v48 == 4097;
  DeviceExtension[2720] = v49;
  DpiQueryBusInterface(v44, (ULONG_PTR)&GUID_PCI_DEVICE_PRESENT_INTERFACE, 0x30u, 1u, (__int64)(DeviceExtension + 624));
  DpiQueryBusInterface(
    *((PDEVICE_OBJECT *)DeviceExtension + 20),
    (ULONG_PTR)&GUID_AGP_BUS_INTERFACE_STANDARD,
    0xB8u,
    4u,
    (__int64)(DeviceExtension + 672));
  AgpStatus = DpiGetAgpStatus((__int64)SourceDevice);
  if ( AgpStatus >= 0 && !*((_QWORD *)DeviceExtension + 85) )
  {
    WdLogSingleEntry1(3LL, AgpStatus);
    WdLogGlobalForLineNumber = 1144;
  }
  v51 = *((_QWORD *)SourceDevice->DeviceExtension + 139);
  v52 = DpiFdoDetectVgaDeviceInCapabilities((__int64)SourceDevice);
  if ( v52 < 0 )
  {
    LODWORD(started) = v52;
LABEL_147:
    if ( v100 )
    {
      WdLogSingleEntry1(3LL, (__int64)SourceDevice);
      WdLogGlobalForLineNumber = 1200;
    }
    goto LABEL_205;
  }
  v53 = *(_BYTE *)(v51 + 11);
  v54 = (_BYTE *)(v51 + 10);
  if ( (v53 || *v54 != 1) && (v53 != 3 || *v54) )
  {
    LODWORD(started) = -1073741823;
    goto LABEL_147;
  }
  LODWORD(started) = v52;
  if ( v100 )
  {
    goto LABEL_143;
  }
  if ( !byte_14016D2B8 )
  {
    WdLogSingleEntry1(3LL, (__int64)SourceDevice);
    WdLogGlobalForLineNumber = 1170;
    v100 = 1;
    v105 = 1;
    byte_14016D2B9 = 1;
LABEL_143:
    if ( byte_14016CE95 )
    {
      DeviceExtension[1155] = 1;
    }
  }
LABEL_205:
  if ( DeviceExtension[2716] && DeviceExtension[2717] )
  {
    LODWORD(started) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1850;
    goto LABEL_266;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 184);
  v68 = DeviceExtension + 1336;
  *((_WORD *)DeviceExtension + 660) = 64;
  v69 = 7LL;
  if ( (((_BYTE)DeviceExtension + 56) & 4) != 0 )
  {
    *v68 = 1;
    v69 = 6LL;
    v68 = DeviceExtension + 1340;
  }
  memset64(v68, 0x100000001uLL, v69 >> 1);
  if ( (v69 & 1) != 0 )
  {
    v68[v69 - 1] = 1;
  }
  KeInitializeDpc((PRKDPC)DeviceExtension + 22, (PKDEFERRED_ROUTINE)DpiFdoDpcForIsr, SourceDevice);
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 2544), 0);
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 2624), 0);
  *((_QWORD *)DeviceExtension + 317) = DeviceExtension + 2528;
  *((_QWORD *)DeviceExtension + 316) = DeviceExtension + 2528;
  *((_QWORD *)DeviceExtension + 327) = DeviceExtension + 2608;
  *((_QWORD *)DeviceExtension + 326) = DeviceExtension + 2608;
  *((_QWORD *)DeviceExtension + 342) = DeviceExtension + 2728;
  *((_QWORD *)DeviceExtension + 341) = DeviceExtension + 2728;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 1240), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 1264), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 1288), NotificationEvent, 0);
  *((_QWORD *)DeviceExtension + 153) = 0LL;
  *((_DWORD *)DeviceExtension + 292) = 1;
  *((_QWORD *)DeviceExtension + 147) = 0LL;
  *((_DWORD *)DeviceExtension + 296) = 0;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 1192), SynchronizationEvent, 0);
  v32 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  *((_DWORD *)DeviceExtension + 687) = 69639;
  if ( v32 )
  {
    if ( *((_DWORD *)DeviceExtension + 5) == 2 )
    {
      v70 = DpiFdoInitializeFdo(SourceDevice);
      LODWORD(started) = v70;
      if ( v70 < 0 )
      {
        WdLogSingleEntry1(2LL, v70);
        WdLogGlobalForLineNumber = 1910;
        goto LABEL_266;
      }
      v103 = 1;
    }
    else if ( *((_DWORD *)DeviceExtension + 5) == 3 )
    {
      LODWORD(started) = 0;
      *((_QWORD *)SourceDevice->DeviceExtension + 43) = DpiLdaHandleQueryDeviceRelations;
    }
  }
  v71 = v100;
LABEL_218:
  DeviceExtension[57] = v106;
  KeWaitForSingleObject((PVOID)(v8 + 72), Executive, 0, 0, 0LL);
  v107 = 1;
  if ( !v5
    || !*((_DWORD *)v5 + 126)
    || (v72 = DpiLdaLinkDeviceToChain((__int64)SourceDevice, 1LL), LODWORD(started) = v72, v72 >= 0) )
  {
    v73 = *(char ***)(v8 + 64);
    if ( *v73 != (char *)(v8 + 56) )
    {
      goto LABEL_281;
    }
    *(_QWORD *)DeviceExtension = v8 + 56;
    *((_QWORD *)DeviceExtension + 1) = v73;
    *v73 = DeviceExtension;
    *(_QWORD *)(v8 + 64) = DeviceExtension;
    ++*(_DWORD *)(v8 + 128);
    v115 = 1;
    if ( !*((_QWORD *)DeviceExtension + 21) )
    {
      v74 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'trpD');
      *((_QWORD *)DeviceExtension + 21) = v74;
      if ( !v74 )
      {
        LODWORD(started) = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 2000;
        goto LABEL_266;
      }
      v74[26] = 1;
      *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) = 0;
      v75 = ExInitializeResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      LODWORD(started) = v75;
      if ( v75 < 0 )
      {
        WdLogSingleEntry1(2LL, v75);
        WdLogGlobalForLineNumber = 2014;
        goto LABEL_266;
      }
      v98 = 1;
    }
    KeInitializeMutex((PRKMUTEX)(DeviceExtension + 176), 0);
    if ( v5 )
    {
      if ( !*((_QWORD *)v5 + 185) )
      {
        v76 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'trpD');
        *((_QWORD *)v5 + 185) = v76;
        if ( !v76 )
        {
          LODWORD(started) = -1073741801;
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2042;
          goto LABEL_267;
        }
        v76[2] = 1;
        KeInitializeSpinLock(*((PKSPIN_LOCK *)v5 + 185));
      }
      if ( !*((_QWORD *)v5 + 186) )
      {
        v77 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'trpD');
        *((_QWORD *)v5 + 186) = v77;
        if ( !v77 )
        {
          LODWORD(started) = -1073741801;
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2064;
          goto LABEL_267;
        }
        v77[2] = 1;
        KeInitializeSpinLock(*((PKSPIN_LOCK *)v5 + 186));
      }
      *((_DWORD *)v5 + 374) = 0;
      memset(v5 + 1504, 0, 0x400uLL);
    }
    KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
    v107 = 0;
    *((_QWORD *)DeviceExtension + 16) = DpiFdoDispatchPnp;
    if ( v5 )
    {
      *((_QWORD *)v5 + 17) = DpiFdoDispatchPower;
    }
    if ( v71 )
    {
      *(_BYTE *)(*((_QWORD *)v5 + 21) + 108LL) = 1;
      AcquireMiniportListMutex();
      if ( qword_14016D150 )
      {
        if ( v5[1152] )
        {
          qword_14016D150 = (__int64)SourceDevice;
          WdLogSingleEntry2(2LL, (__int64)SourceDevice, (int)started);
          WdLogGlobalForLineNumber = 2122;
        }
      }
      else
      {
        qword_14016D150 = (__int64)SourceDevice;
      }
      v78 = *((_QWORD *)v5 + 6);
      v129 = 0LL;
      started = (_DEVICE_OBJECT *)(int)DpiDxgkDdiExchangePreStartInfo(v8, v78, (unsigned int *)&v129);
      ReleaseMiniportListMutex();
      if ( (int)started < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 1144), (__int64)started);
        WdLogGlobalForLineNumber = 2146;
        goto LABEL_266;
      }
      if ( *((_DWORD *)v5 + 4) == 1953656900 && *((_DWORD *)v5 + 5) == 2 )
      {
        v79 = (v129 & 0x200000000LL) != 0;
        v5[2845] = BYTE4(v129) & 1;
        v5[2846] = v79;
      }
    }
    if ( v101 && v112 )
    {
      if ( (qword_14016D148 = (__int64)SourceDevice,
            memset(&VersionInformation[1], 0, 0x118uLL),
            VersionInformation[0] = 284,
            RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0)
        && (ReturnedProductType = 0,
            RtlGetProductInfo(
              VersionInformation[1],
              VersionInformation[2],
              LOWORD(VersionInformation[69]),
              HIWORD(VersionInformation[69]),
              &ReturnedProductType))
        && ReturnedProductType == 187
        || ExGetFirmwareType() == FirmwareTypeUefi
        || byte_14016CE93 )
      {
        *(_WORD *)(v5 + 2845) = 257;
      }
    }
    if ( DeviceExtension[57] )
    {
      SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 20) + 48LL) & 0x2014;
    }
    else
    {
      SourceDevice->Flags |= 4u;
      SourceDevice->Flags |= 0x2000u;
    }
    SourceDevice->Flags &= ~0x4000u;
    SourceDevice->Flags &= ~0x80u;
    WdLogSingleEntry1(4LL, (__int64)SourceDevice);
    WdLogGlobalForLineNumber = 2242;
LABEL_266:
    if ( !v5 )
    {
      goto LABEL_270;
    }
    goto LABEL_267;
  }
  WdLogSingleEntry1(2LL, v72);
  WdLogGlobalForLineNumber = 1965;
LABEL_267:
  if ( *((_DWORD *)v5 + 4) == 1953656900 && *((_DWORD *)v5 + 5) == 2 )
  {
    DxgkLogInternalTriageEvent(
      *((_QWORD *)v5 + 504),
      131077LL,
      0xFFFFFFFFLL,
      L"Adapter AddDevice has completed with status %1",
      (int)started,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_270:
  v80 = 0;
  LOBYTE(v11) = v98;
  v81 = v116;
  v82 = v109;
  if ( (int)started >= 0 )
  {
    goto LABEL_306;
  }
  v14 = 1LL;
  LOBYTE(v80) = v109;
  v109 = v80;
  if ( v115 != 1 )
  {
    LOBYTE(v2) = v109;
    v13 = v98;
    goto LABEL_279;
  }
  KeWaitForSingleObject((PVOID)(v8 + 72), Executive, 0, 0, 0LL);
  v83 = *(_QWORD **)DeviceExtension;
  if ( *(char **)(*(_QWORD *)DeviceExtension + 8LL) != DeviceExtension
    || (v84 = (PVOID *)*((_QWORD *)DeviceExtension + 1), *v84 != DeviceExtension) )
  {
LABEL_281:
    __fastfail(3u);
  }
  *v84 = v83;
  v83[1] = v84;
  --*(_DWORD *)(v8 + 128);
  if ( v5 && *((_DWORD *)v5 + 126) )
  {
    DpiLdaUnLinkDeviceFromChain((__int64)SourceDevice);
  }
  KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
  LOBYTE(v2) = v82;
  v14 = 1LL;
  v13 = v98;
  v116 = v81;
LABEL_279:
  if ( v107 == 1 )
  {
    KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
    goto LABEL_21;
  }
LABEL_22:
  if ( SourceDevice )
  {
    if ( v103 == 1 )
    {
      DpiFdoResetFdo((__int64)SourceDevice);
      v14 = 1LL;
    }
    if ( v5 )
    {
      v15 = (_DWORD *)*((_QWORD *)v5 + 185);
      if ( v15 && v15[2] == 1 )
      {
        ExFreePoolWithTag(v15, 0);
        *((_QWORD *)v5 + 185) = 0LL;
      }
      v16 = (_DWORD *)*((_QWORD *)v5 + 186);
      if ( v16 && v16[2] == 1 )
      {
        ExFreePoolWithTag(v16, 0);
        *((_QWORD *)v5 + 186) = 0LL;
      }
      if ( (_BYTE)v2 == 1 )
      {
        DpiAcpiUnregisterAcpiCallbacks((__int64)SourceDevice);
      }
      v17 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v5 + 73);
      if ( v17 )
      {
        v17(*((_QWORD *)v5 + 71), v14);
        memset(v5 + 560, 0, 0x40uLL);
      }
      v18 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v5 + 81);
      if ( v18 )
      {
        v18(*((_QWORD *)v5 + 79), v14);
        *((_OWORD *)v5 + 39) = 0LL;
        *((_OWORD *)v5 + 40) = 0LL;
        *((_OWORD *)v5 + 41) = 0LL;
      }
      v19 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v5 + 87);
      if ( v19 )
      {
        v19(*((_QWORD *)v5 + 85), v14);
        memset(v5 + 672, 0, 0xB8uLL);
      }
      v20 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v5 + 110);
      if ( v20 )
      {
        v20(*((_QWORD *)v5 + 108), v14);
        memset(v5 + 856, 0, 0x58uLL);
      }
      RtlFreeUnicodeString((PUNICODE_STRING)v5 + 32);
      RtlFreeUnicodeString((PUNICODE_STRING)v5 + 33);
      v21 = (void *)*((_QWORD *)v5 + 139);
      if ( v21 )
      {
        ExFreePoolWithTag(v21, 0);
        *((_QWORD *)v5 + 139) = 0LL;
      }
    }
    if ( DeviceExtension )
    {
      v85 = (_ERESOURCE *)*((_QWORD *)DeviceExtension + 21);
      if ( v85 )
      {
        if ( v13 == 1 )
        {
          ExDeleteResourceLite(v85);
        }
        v86 = (_DWORD *)*((_QWORD *)DeviceExtension + 21);
        if ( v86[26] == 1 && v86 )
        {
          ExFreePoolWithTag(v86, 0);
          *((_QWORD *)DeviceExtension + 21) = 0LL;
        }
      }
      v87 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 20);
      if ( v87 )
      {
        IoDetachDevice(v87);
      }
    }
    IoDeleteDevice(SourceDevice);
    SourceDevice = 0LL;
  }
  if ( v104 == 1 )
  {
    DpiDxgkDdiRemoveDevice(v8, v124, v11);
    v88 = v102;
  }
  else
  {
    v88 = v102;
    if ( !v102 )
    {
      goto LABEL_306;
    }
    if ( !*(_QWORD *)(v8 + 1344) )
    {
      goto LABEL_304;
    }
    DiagnosticInfoArgs = DxgAllocateDiagnosticInfoArgs(1);
    v90 = DiagnosticInfoArgs;
    if ( !DiagnosticInfoArgs )
    {
      goto LABEL_304;
    }
    v91 = *((_DWORD *)DiagnosticInfoArgs + 54);
    v92 = TargetDevice;
    *DiagnosticInfoArgs = v124;
    if ( (*(int (__fastcall **)(struct _DEVICE_OBJECT *, _QWORD *))(v8 + 1344))(v92, DiagnosticInfoArgs) >= 0 )
    {
      if ( *((_DWORD *)v90 + 55) > v91 )
      {
        *((_DWORD *)v90 + 55) = 0;
      }
      DxgCreateLiveDumpWithDriverBlob(
        v92,
        0x1B0u,
        *((int *)v90 + 2),
        (int)started,
        0LL,
        0LL,
        (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v90);
      v88 = 0;
    }
    DxgFreeDiagnosticInfoArgs((struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v90);
  }
  if ( !v88 )
  {
    goto LABEL_306;
  }
LABEL_304:
  if ( (_DWORD)started != -1071774664 )
  {
    DxgCreateLiveDumpWithWdLogs(0x193u, 2049LL, (int)started, 0LL, 0LL, 0);
  }
LABEL_306:
  v149 = 0LL;
  v150 = 0LL;
  v153 = 0;
  v93 = DxgkDiagCalcDuration1us(&TickCountQuad);
  v148[0] = 6;
  v148[1] = 64;
  v152 = 0;
  v149 = 0LL;
  v155 = v116;
  v151 = 0LL;
  v150 = 0LL;
  v154 = 34;
  v156 = v93;
  v157 = (int)started;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v148, 0x100000000LL);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    *(_DWORD *)Exclusive = (_DWORD)started;
    McTemplateK0ppq_EtwWriteTransfer(v94, &EventExitDpiAddDevice, v95, DriverObject, TargetDevice, *(_QWORD *)Exclusive);
  }
  return (unsigned int)started;
}
