/*
 * XREFs of SmpLoadDataFromRegistry
 * Callers:
 *     SmpInit
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCbPrintfW
 *     SmpConfigureSharedSessionData
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateProtectedPrefixes
 *     SmpEventWrite
 *     SmpExecuteCommand
 *     SmpFinalizePathStrings
 *     SmpFreeSavedRegistryEntry
 *     SmpGetPlatformBinary
 *     SmpInitializeDosDevices
 *     SmpInitializeKnownDlls
 *     SmpInitializeKnownDllsAsync
 *     SmpInitializeSessionManagement
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpNtSerializeBoot
 *     SmpOpenKnownDllsHandles
 *     SmpPlatformBinaryTableExists
 *     SmpProcessFileRenames
 *     SmpReadSafeBootOption
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpRunSecureKernelTrustlets
 *     SmpSendPlatformBinaryStatus
 *     SmpSuffixUnicodeString
 *     SmpTranslateSystemPartitionInformation
 */

__int64 __fastcall SmpLoadDataFromRegistry(HANDLE EventHandle)
{
  __int64 v2; // r13
  unsigned __int16 *v3; // r14
  PWSTR NtSystemRoot; // rax
  int Environment; // ebx
  void *v6; // rax
  int v7; // edx
  unsigned __int16 *Heap; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int8 *v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  void *v14; // rax
  int v15; // edx
  PWCH Buffer; // r8
  char v17; // al
  int v18; // eax
  __int64 v19; // r15
  int v20; // esi
  int PlatformBinary; // eax
  __int64 *v22; // rax
  __int64 **v23; // rdi
  const UNICODE_STRING *v24; // rbx
  int v25; // eax
  int v26; // eax
  char v27; // bl
  __int64 v28; // r8
  __int64 v29; // rbx
  _UNICODE_STRING *v30; // rdi
  __int64 v31; // r8
  __int64 v32; // rdi
  _UNICODE_STRING *v33; // rbx
  __int64 v34; // r8
  __int64 v35; // rdi
  _UNICODE_STRING *v36; // rbx
  __int64 v37; // r8
  int v38; // ebx
  LARGE_INTEGER v39; // rcx
  int v40; // ebx
  NTSTATUS RegistryValues; // eax
  int DynamicEnvironmentVariables; // eax
  __int64 v43; // r8
  __int64 v44; // rdi
  _UNICODE_STRING *v45; // rbx
  __int64 v46; // r8
  __int64 v47; // rdi
  _UNICODE_STRING *v48; // rbx
  ULONG ReturnLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  __int64 InputBuffer; // [rsp+48h] [rbp-C0h] BYREF
  PTP_WORK WorkReturn; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-B0h] BYREF
  PWSTR ObjectAttributes[7]; // [rsp+60h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-60h] BYREF
  LARGE_INTEGER v58; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+B8h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-38h] BYREF
  const wchar_t *v62; // [rsp+D8h] [rbp-30h]
  _QWORD v63[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v64[3]; // [rsp+F0h] [rbp-18h] BYREF
  _RTL_USER_PROCESS_INFORMATION v65; // [rsp+108h] [rbp+0h] BYREF
  wchar_t pszDest[256]; // [rsp+178h] [rbp+70h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v58.QuadPart = 0LL;
  *(&v65.Length + 1) = 0;
  DestinationString = 0LL;
  memset_0(&v65, 0, 0x64uLL);
  v63[0] = 7602290LL;
  v63[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  v61 = 1310738LL;
  v62 = L"\\Sessions";
  v64[0] = 10354844LL;
  v64[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Environment";
  v2 = 0LL;
  *(_QWORD *)&ValueName.Length = 2752552LL;
  ValueName.Buffer = L"NUMBER_OF_PROCESSORS";
  v3 = 0LL;
  ReturnLength[1] = 0;
  qword_140032A48 = (__int64)&SmpBootExecuteList;
  SmpBootExecuteList = (__int64)&SmpBootExecuteList;
  qword_140032A58 = (__int64)&SmpBootExecuteNoPnpSyncList;
  SmpBootExecuteNoPnpSyncList = (__int64)&SmpBootExecuteNoPnpSyncList;
  qword_140032A68 = (__int64)&SmpPlatformExecuteList;
  SmpPlatformExecuteList = (__int64)&SmpPlatformExecuteList;
  qword_140032A78 = (__int64)&SmpSetupExecuteList;
  SmpSetupExecuteList = (__int64)&SmpSetupExecuteList;
  qword_140032A88 = (__int64)&SmpSetupExecuteNoPnpSyncList;
  SmpSetupExecuteNoPnpSyncList = (__int64)&SmpSetupExecuteNoPnpSyncList;
  qword_140032BA8 = (__int64)&SmpPagingFileList;
  SmpPagingFileList = (__int64)&SmpPagingFileList;
  qword_140032A98 = (__int64)&SmpDosDevicesList;
  SmpDosDevicesList = (__int64)&SmpDosDevicesList;
  qword_140032AA8 = (__int64)&SmpFileRenameList;
  SmpFileRenameList = (__int64)&SmpFileRenameList;
  qword_140032AB8 = (__int64)&SmpKnownDllsList;
  SmpKnownDllsList = (__int64)&SmpKnownDllsList;
  qword_140032AC8 = (__int64)&SmpExcludeKnownDllsList;
  SmpExcludeKnownDllsList = (__int64)&SmpExcludeKnownDllsList;
  qword_140032AD8 = (__int64)&SmpSubSystemsRequired;
  SmpSubSystemsRequired = (__int64)&SmpSubSystemsRequired;
  qword_140032AE8 = (__int64)&SmpSubSystemsToDefer;
  SmpSubSystemsToDefer = (__int64)&SmpSubSystemsToDefer;
  qword_140032B98 = (__int64)&SmpExistingPageFilesList;
  SmpExistingPageFilesList = (__int64)&SmpExistingPageFilesList;
  LODWORD(InputBuffer) = 0;
  SmpClearTempFiles = 0;
  WorkReturn = 0LL;
  KeyHandle = 0LL;
  memset(ObjectAttributes, 0, 52);
  LOBYTE(ReturnLength[0]) = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlStringCbPrintfW(SmpTempDirNameBuffer, 0x20AuLL, L"\\??\\%s", NtSystemRoot);
  RtlInitUnicodeString(&SmpTempFilesDir, SmpTempDirNameBuffer);
  Environment = RtlCreateEnvironment(1u, &SmpDefaultEnvironment);
  if ( Environment < 0 )
  {
    v6 = RtlCreateEnvironment;
    v7 = 2341;
    SmpInitProgressByLine = 2339;
LABEL_3:
    SmpInitReturnStatus = Environment;
    SmpInitLastCall = (__int64)v6;
    SmpLogFailure((__int64)"SmpLoadDataFromRegistry", v7, Environment);
    goto LABEL_130;
  }
  LODWORD(ObjectAttributes[1]) = 48;
  ObjectAttributes[2] = 0LL;
  ObjectAttributes[3] = (PWSTR)v63;
  LODWORD(ObjectAttributes[4]) = 64;
  *(_OWORD *)&ObjectAttributes[5] = 0LL;
  if ( NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]) >= 0 )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
    SmpMiniNTBoot = 1;
  }
  SmpReadSafeBootOption();
  LODWORD(ObjectAttributes[1]) = 48;
  ObjectAttributes[3] = (PWSTR)v64;
  ObjectAttributes[2] = 0LL;
  LODWORD(ObjectAttributes[4]) = 64;
  *(_OWORD *)&ObjectAttributes[5] = 0LL;
  Environment = NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]);
  if ( Environment < 0 )
  {
    v6 = NtOpenKey;
    v7 = 2389;
    SmpInitProgressByLine = 2387;
    goto LABEL_3;
  }
  NtDeleteValueKey(KeyHandle, (PUNICODE_STRING)&SmpSafeBootEnvironmentValue);
  LODWORD(InputBuffer) = 4;
  Environment = NtQuerySystemInformationEx(
                  SystemLogicalProcessorAndGroupInformation,
                  &InputBuffer,
                  4u,
                  0LL,
                  0,
                  &ReturnLength[1]);
  if ( Environment != -1073741820 )
  {
    v6 = NtQuerySystemInformationEx;
    v7 = 2423;
    SmpInitProgressByLine = 2421;
    goto LABEL_3;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(
                               *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                               0,
                               ReturnLength[1]);
  v3 = Heap;
  if ( !Heap )
  {
    v6 = RtlAllocateHeap;
    Environment = -1073741670;
    SmpInitProgressByLine = 2432;
    v7 = 2434;
    goto LABEL_3;
  }
  Environment = NtQuerySystemInformationEx(
                  SystemLogicalProcessorAndGroupInformation,
                  &InputBuffer,
                  4u,
                  Heap,
                  ReturnLength[1],
                  &ReturnLength[1]);
  if ( Environment < 0 )
  {
    v6 = NtQuerySystemInformationEx;
    v7 = 2450;
    SmpInitProgressByLine = 2448;
    goto LABEL_3;
  }
  v9 = 0LL;
  if ( v3[5] )
  {
    v10 = v3[5];
    v11 = (unsigned __int8 *)v3 + 33;
    do
    {
      v12 = *v11;
      v11 += 48;
      v9 = (unsigned int)(v12 + v9);
      --v10;
    }
    while ( v10 );
  }
  RtlStringCbPrintfW(pszDest, 0x200uLL, L"%u", v9);
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( pszDest[v13] );
  Environment = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, pszDest, 2 * v13 + 2);
  if ( Environment < 0 )
  {
    v14 = NtSetValueKey;
    v15 = 2481;
    Buffer = ValueName.Buffer;
    SmpInitProgressByLine = 2479;
LABEL_21:
    SmpInitReturnStatus = Environment;
    SmpInitLastCall = (__int64)v14;
    SmpLogFailureString((__int64)"SmpLoadDataFromRegistry", v15, (__int64)Buffer, Environment);
    goto LABEL_130;
  }
  RtlSetCurrentEnvironment(SmpDefaultEnvironment, ObjectAttributes);
  Environment = RtlQueryRegistryValuesEx(2u, L"Session Manager", &SmpRegistryConfigurationTable, 0LL, 0LL);
  if ( Environment < 0 )
  {
    v6 = RtlQueryRegistryValuesEx;
    v7 = 2505;
    SmpInitProgressByLine = 2503;
    goto LABEL_3;
  }
  Environment = SmpFinalizePathStrings();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2514;
    v6 = SmpFinalizePathStrings;
    v7 = 2516;
    goto LABEL_3;
  }
  SmpEventWrite(&SmssEvt_InitializeKnownDlls_Start);
  Environment = SmpOpenKnownDllsHandles(
                  (const UNICODE_STRING *)&SmpKnownDllsObjectDirectoryName,
                  (const UNICODE_STRING *)&SmpKnownDllsPathSuffix,
                  1,
                  &SmpKnownDllsObjectDirectory,
                  &SmpKnownDllsFileDirectory);
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2535;
    v6 = SmpOpenKnownDllsHandles;
    v7 = 2537;
    goto LABEL_3;
  }
  v17 = SmpLoadKnownDllsFlags;
  if ( SmpSoftBoot && (SmpLoadKnownDllsFlags & 2) != 0 )
  {
    v17 = SmpLoadKnownDllsFlags | 1;
    SmpLoadKnownDllsFlags |= 1u;
  }
  if ( (v17 & 1) != 0 )
  {
    Environment = SmpInitializeKnownDlls(1u);
    if ( Environment < 0 )
    {
LABEL_36:
      SmpInitProgressByLine = 2566;
      v6 = SmpInitializeKnownDlls;
      v7 = 2568;
      goto LABEL_3;
    }
    v18 = SmpInitializeKnownDllsAsync();
  }
  else
  {
    v18 = SmpInitializeKnownDlls(0);
  }
  Environment = v18;
  if ( v18 < 0 )
  {
    goto LABEL_36;
  }
  Environment = SmpInitializeSessionManagement();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2576;
    v6 = SmpInitializeSessionManagement;
    v7 = 2578;
    goto LABEL_3;
  }
  RtlSetCurrentEnvironment(ObjectAttributes[0], &SmpDefaultEnvironment);
  ObjectAttributes[0] = 0LL;
  Environment = SmpInitializeDosDevices();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2595;
    v6 = SmpInitializeDosDevices;
    v7 = 2597;
    goto LABEL_3;
  }
  LODWORD(ObjectAttributes[1]) = 48;
  ObjectAttributes[3] = (PWSTR)&v61;
  ObjectAttributes[5] = (PWSTR)SmpPrimarySecurityDescriptor;
  ObjectAttributes[2] = 0LL;
  LODWORD(ObjectAttributes[4]) = 208;
  ObjectAttributes[6] = 0LL;
  Environment = NtCreateDirectoryObject(&SmpSessionsObjectDirectory, 0xF000Fu, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]);
  if ( Environment < 0 )
  {
    v14 = NtCreateDirectoryObject;
    v15 = 2625;
    Buffer = (PWCH)v62;
    SmpInitProgressByLine = 2623;
    goto LABEL_21;
  }
  Environment = SmpCreateProtectedPrefixes();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2638;
    v6 = SmpCreateProtectedPrefixes;
    v7 = 2640;
    goto LABEL_3;
  }
  v19 = 0LL;
  v57 = 0LL;
  if ( SmpHostSmss )
  {
    if ( SmpMiniNTBoot || SmpSafeBootOption != -1 || SmpDisableWpbtExecution )
    {
      v20 = -1073741823;
      if ( SmpPlatformBinaryTableExists() )
      {
        SmpSendPlatformBinaryStatus(2, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      PlatformBinary = SmpGetPlatformBinary(&DestinationString, &v57);
      v19 = v57;
      v20 = PlatformBinary;
    }
  }
  else
  {
    v20 = -1073741823;
  }
  v22 = (__int64 *)SmpSetupExecuteList;
  v23 = (__int64 **)SmpSetupExecuteList;
  if ( (__int64 *)SmpBootExecuteList != &SmpBootExecuteList )
  {
    if ( *(__int64 **)SmpBootExecuteList != &SmpBootExecuteList )
    {
      goto LABEL_64;
    }
    v24 = (const UNICODE_STRING *)(SmpBootExecuteList + 16);
    if ( !RtlEqualUnicodeString(&SmpAutoChkDefaultCommand, (PCUNICODE_STRING)(SmpBootExecuteList + 16), 1u)
      && (!SmpSoftBoot || !RtlPrefixUnicodeString(&SmpAutoChkKeyword, v24, 1u)) )
    {
      goto LABEL_64;
    }
    v22 = (__int64 *)SmpSetupExecuteList;
  }
  if ( v22 != &SmpSetupExecuteList
    && (*v23 != &SmpSetupExecuteList
     || !SmpSoftBoot
     || !SmpSuffixUnicodeString((__int64)&SmpSetupExecuteList, (__int64)(v23 + 2)))
    || v20 >= 0 )
  {
LABEL_64:
    v25 = SmpNtSerializeBoot();
    if ( v25 < 0 )
    {
      SmpInitProgressByLine = 2732;
      SmpInitReturnStatus = v25;
      SmpInitLastCall = (__int64)NtSerializeBoot;
      SmpLogFailure((__int64)"SmpLoadDataFromRegistry", 2734, v25);
    }
  }
  SmpEventWrite(&SmssEvt_RunSecureKernelTrustlets_Start);
  if ( SmpHostSmss && (v26 = SmpRunSecureKernelTrustlets(ReturnLength), v26 < 0) )
  {
    v27 = ReturnLength[0];
    if ( LOBYTE(ReturnLength[0]) )
    {
      SmpInitProgressByLine = 2749;
      SmpInitReturnStatus = v26;
      SmpInitLastCall = (__int64)SmpRunSecureKernelTrustlets;
      SmpLogFailure((__int64)"SmpLoadDataFromRegistry", 2751, v26);
    }
  }
  else
  {
    v27 = ReturnLength[0];
  }
  SmpEventWrite(&SmssEvt_RunSecureKernelTrustlets_Stop);
  if ( !v27 && (__int64 *)SmpPlatformExecuteList != &SmpPlatformExecuteList )
  {
    SmpEventWrite(&SmssEvt_PlatformExecuteList_Start);
    v29 = SmpPlatformExecuteList;
    do
    {
      v30 = (_UNICODE_STRING *)v29;
      if ( SmpHostSmss )
      {
        SmpExecuteCommand((UNICODE_STRING *)(v29 + 16), 0, v28, 0, 0LL);
      }
      v29 = *(_QWORD *)v29;
      SmpFreeSavedRegistryEntry(v30);
    }
    while ( (__int64 *)v29 != &SmpPlatformExecuteList );
    SmpEventWrite(&SmssEvt_PlatformExecuteList_Stop);
  }
  if ( (__int64 *)SmpBootExecuteList != &SmpBootExecuteList )
  {
    SmpEventWrite(&SmssEvt_BootExecuteList_Start);
    v32 = SmpBootExecuteList;
    do
    {
      v33 = (_UNICODE_STRING *)v32;
      SmpExecuteCommand((UNICODE_STRING *)(v32 + 16), 0, v31, 0, 0LL);
      v32 = *(_QWORD *)v32;
      SmpFreeSavedRegistryEntry(v33);
    }
    while ( (__int64 *)v32 != &SmpBootExecuteList );
    SmpEventWrite(&SmssEvt_BootExecuteList_Stop);
    v2 = (__int64)WorkReturn;
  }
  if ( (__int64 *)SmpBootExecuteNoPnpSyncList != &SmpBootExecuteNoPnpSyncList )
  {
    SmpEventWrite(&SmssEvt_BootExecuteNoPnpSyncList_Start);
    v35 = SmpBootExecuteNoPnpSyncList;
    do
    {
      v36 = (_UNICODE_STRING *)v35;
      SmpExecuteCommand((UNICODE_STRING *)(v35 + 16), 0, v34, 0, 0LL);
      v35 = *(_QWORD *)v35;
      SmpFreeSavedRegistryEntry(v36);
    }
    while ( (__int64 *)v35 != &SmpBootExecuteNoPnpSyncList );
    SmpEventWrite(&SmssEvt_BootExecuteNoPnpSyncList_Stop);
    v2 = (__int64)WorkReturn;
  }
  if ( EventHandle )
  {
    NtSetEvent(EventHandle, 0LL);
  }
  SmpEventWrite(&SmssEvt_InitializeRegistry_Start);
  if ( SmpSoftBootSystemHiveReady )
  {
    SmpReplaceSystemHiveOnSoftReboot();
  }
  NtInitializeRegistry(0);
  SmpEventWrite(&SmssEvt_InitializeRegistry_Stop);
  if ( v20 >= 0 )
  {
    if ( !RtlQueryPerformanceFrequency(&PerformanceFrequency) )
    {
      PerformanceFrequency.QuadPart = 0LL;
    }
    if ( !RtlQueryPerformanceCounter(&PerformanceCounter) )
    {
      PerformanceFrequency.QuadPart = 0LL;
    }
    if ( (int)SmpExecuteCommand(&DestinationString, 0, v37, 32, &v65) < 0 )
    {
      v38 = 1;
    }
    else
    {
      if ( SLOBYTE(v65.ImageInformation.DllCharacteristics) >= 0 )
      {
        v38 = 3;
        NtTerminateProcess(v65.ProcessHandle, STATUS_INVALID_IMAGE_HASH);
      }
      else
      {
        v38 = 0;
        NtResumeThread(v65.ThreadHandle, 0LL);
        NtWaitForSingleObject(v65.ProcessHandle, 0, 0LL);
      }
      NtClose(v65.ProcessHandle);
      NtClose(v65.ThreadHandle);
    }
    if ( RtlQueryPerformanceCounter(&v58) )
    {
      v39 = PerformanceFrequency;
    }
    else
    {
      v39.QuadPart = 0LL;
      PerformanceFrequency.QuadPart = 0LL;
    }
    if ( v39.QuadPart > 0 )
    {
      v2 = 1000 * (v58.QuadPart - PerformanceCounter.QuadPart) / v39.QuadPart;
    }
    SmpSendPlatformBinaryStatus(v38, v19, v2, &DestinationString.Length);
  }
  v40 = 0;
  if ( RtlIsStateSeparationEnabled() )
  {
    RegistryValues = RtlQueryRegistryValuesEx(
                       0,
                       L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager",
                       &SmpRegistryConfigurationTable2,
                       0LL,
                       0LL);
    if ( RegistryValues >= 0 )
    {
      v40 = 1;
    }
    else
    {
      SmpLogFailure((__int64)"SmpLoadDataFromRegistry", 2951, RegistryValues);
    }
  }
  if ( !SmpMiniNTBoot )
  {
    SmpProcessFileRenames(v40);
  }
  WorkReturn = 0LL;
  Environment = TpAllocWork(&WorkReturn, SmpAsyncMemoryConfiguration, 0LL, &SmpCallbackEnviron);
  if ( Environment < 0 )
  {
    v6 = TpAllocWork;
    v7 = 2988;
    SmpInitProgressByLine = 2986;
    goto LABEL_3;
  }
  TpPostWork(WorkReturn);
  if ( SmpWaitForPagingFiles )
  {
    TpWaitForWork(WorkReturn, 0);
  }
  TpReleaseWork(WorkReturn);
  DynamicEnvironmentVariables = SmpCreateDynamicEnvironmentVariables(KeyHandle);
  Environment = DynamicEnvironmentVariables;
  if ( DynamicEnvironmentVariables >= 0 )
  {
    if ( (__int64 *)SmpSetupExecuteList != &SmpSetupExecuteList )
    {
      SmpEventWrite(&SmssEvt_SetupExecuteList_Start);
      v44 = SmpSetupExecuteList;
      do
      {
        v45 = (_UNICODE_STRING *)v44;
        SmpExecuteCommand((UNICODE_STRING *)(v44 + 16), 0, v43, 0, 0LL);
        v44 = *(_QWORD *)v44;
        SmpFreeSavedRegistryEntry(v45);
      }
      while ( (__int64 *)v44 != &SmpSetupExecuteList );
      SmpEventWrite(&SmssEvt_SetupExecuteList_Stop);
    }
    if ( (__int64 *)SmpSetupExecuteNoPnpSyncList != &SmpSetupExecuteNoPnpSyncList )
    {
      SmpEventWrite(&SmssEvt_SetupExecuteNoPnpSyncList_Start);
      v47 = SmpSetupExecuteNoPnpSyncList;
      do
      {
        v48 = (_UNICODE_STRING *)v47;
        SmpExecuteCommand((UNICODE_STRING *)(v47 + 16), 0, v46, 0, 0LL);
        v47 = *(_QWORD *)v47;
        SmpFreeSavedRegistryEntry(v48);
      }
      while ( (__int64 *)v47 != &SmpSetupExecuteNoPnpSyncList );
      SmpEventWrite(&SmssEvt_SetupExecuteNoPnpSyncList_Stop);
    }
    Environment = SmpConfigureSharedSessionData();
    if ( Environment < 0 )
    {
      SmpInitProgressByLine = 3065;
      v6 = SmpConfigureSharedSessionData;
      v7 = 3067;
      goto LABEL_3;
    }
    SmpTranslateSystemPartitionInformation();
    Environment = 0;
  }
  else
  {
    SmpInitProgressByLine = 3009;
    SmpInitReturnStatus = DynamicEnvironmentVariables;
    SmpInitLastCall = (__int64)SmpCreateDynamicEnvironmentVariables;
  }
LABEL_130:
  if ( DestinationString.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  if ( v3 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v3);
  }
  if ( ObjectAttributes[0] )
  {
    RtlSetCurrentEnvironment(ObjectAttributes[0], &SmpDefaultEnvironment);
  }
  return (unsigned int)Environment;
}
