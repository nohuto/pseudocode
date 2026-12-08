/*
 * XREFs of CmInitSystem1
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     CmFcInitSystem2
 *     CmpAddToHiveFileList
 *     CmpAdminSystemSecurityDescriptor
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpCreateControlSet
 *     CmpCreateExtendedControlSets
 *     CmpCreateHardwareProfiles
 *     CmpCreateHive
 *     CmpCreateObjectTypes
 *     CmpCreateRegistryRoot
 *     CmpDetachFromRegistryProcess
 *     CmpHashUnicodeComponent
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCallbacks
 *     CmpInitGlobalQuotaAllowed
 *     CmpInitializeDelayedCloseTable
 *     CmpInitializeDriverStores
 *     CmpInitializeFreezeThaw
 *     CmpInitializeGlobalKeyLockTracker
 *     CmpInitializeHardwareConfiguration
 *     CmpInitializeKcbCache
 *     CmpInitializeLightWeightTransactionType
 *     CmpInitializeLoadOptions
 *     CmpInitializeMachineDependentConfiguration
 *     CmpInitializeMachineHiveLoadedCallbacks
 *     CmpInitializeNameCache
 *     CmpInitializeParseContext
 *     CmpInitializePreloadedHives
 *     CmpInitializeRegistryNames
 *     CmpInitializeRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpInitializeTransactions
 *     CmpInitializeTrustedInstallerSid
 *     CmpInitSIDToHiveMapping
 *     CmpInitSiloSupport
 *     CmpLinkHiveToMaster
 *     CmpLockRegistryExclusive
 *     CmpMarkCurrentProfileDirty
 *     CmpMigrateOOBELanguageToInstallationLanguage
 *     CmpSetNetworkValue
 *     CmpSetSystemValues
 *     CmpUnlockRegistry
 *     CmpValidateGlobalFlushControlFlags
 *     CmpVolumeManagerInitialize
 *     ExAllocateCacheAwarePushLock
 *     ExFreePoolWithTag
 *     ExInitializeLookasideListExInternal
 *     ExInitializeResourceLite2
 *     Feature_Servicing_CmpRegistryLockToCacheAwarePushlock__private_IsEnabledDeviceUsageNoInline
 *     HvInitializeHashLibrary
 *     KeBugCheckEx
 *     memset_0
 *     ObOpenObjectByName
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 */

char __fastcall CmInitSystem1(ULONG_PTR BugCheckParameter3)
{
  _DWORD *v2; // rsi
  __int64 v3; // r14
  _DWORD *v4; // rax
  __int64 v5; // rcx
  int *v6; // rdi
  __int64 v7; // r15
  int ObjectTypes; // eax
  int v9; // eax
  int v10; // eax
  int Hive; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int inited; // eax
  ACL *v16; // rdi
  NTSTATUS v17; // eax
  ULONG_PTR v18; // r15
  NTSTATUS v19; // eax
  ULONG_PTR v20; // r15
  int v21; // eax
  ULONG_PTR v22; // r15
  NTSTATUS v23; // eax
  ULONG_PTR v24; // r15
  int v25; // eax
  int ControlSet; // eax
  int v27; // eax
  ULONG_PTR v28; // rsi
  int v29; // eax
  NTSTATUS v30; // eax
  int v31; // eax
  int ExtendedControlSets; // eax
  __int64 v33; // rcx
  NTSTATUS v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  HANDLE KeyHandle; // [rsp+78h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-88h] BYREF
  int v43[2]; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  _KAFFINITY_EX BugCheckParameter4; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD v46[116]; // [rsp+2C8h] [rbp+1C0h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)v43 = 0LL;
  memset(&BugCheckParameter4, 0, 72);
  memset_0(v46, 0, sizeof(v46));
  DestinationString = 0LL;
  memset_0(&BugCheckParameter4.StaticBitmap[9], 0, 0x1B0uLL);
  CmpInitializeThreadInfo(&BugCheckParameter4);
  CmpInitializeParseContext((__int64)v46);
  CmIoFileObjectType = (__int64)&IoFileObjectType;
  if ( InitIsWinPEMode )
  {
    BYTE6(NlsMbOemCodePageTag) = InitIsWinPEMode;
    BYTE5(NlsMbOemCodePageTag) = 1;
    CmpForceSynchronousMachineHiveLoad = 1;
  }
  if ( CmpVolatileBoot )
  {
    BYTE5(NlsMbOemCodePageTag) = 1;
  }
  v2 = &unk_140E09940;
  v3 = 7LL;
  if ( BYTE5(NlsMbOemCodePageTag) )
  {
    v4 = &unk_140E09940;
    v5 = 7LL;
    do
    {
      if ( *((_QWORD *)v4 - 4) )
      {
        *v4 |= 0x8000u;
      }
      v4 += 46;
      --v5;
    }
    while ( v5 );
  }
  CmpInitializeRegistryNames();
  CmpInitGlobalQuotaAllowed();
  CmpHiveListHeadLock = 0LL;
  qword_140EF5BB8 = (__int64)&CmpAppHiveLoadList;
  CmpAppHiveLoadList = (__int64)&CmpAppHiveLoadList;
  qword_140FDAD20 = (__int64)&CmpHiveListHead;
  CmpHiveListHead = (__int64)&CmpHiveListHead;
  CmpLoadHiveLock = 0LL;
  CmpShutdownRundown.Count = 0LL;
  CmpHiveLoadUnloadRundown.Count = 0LL;
  CmpActiveHiveRundownEvent = 0LL;
  CmpActiveAppHiveUnloadEvent = 0LL;
  CmpAppHiveLoadListLock = 0LL;
  if ( (unsigned int)Feature_Servicing_CmpRegistryLockToCacheAwarePushlock__private_IsEnabledDeviceUsageNoInline() )
  {
    dword_140EF7328 = 1;
    CmpRegistryLockDescriptor.SystemResourcesList.Flink = (struct _LIST_ENTRY *)ExAllocateCacheAwarePushLock(1);
    CmpRegistryLock = (PERESOURCE)CmpRegistryLockDescriptor.SystemResourcesList.Flink;
  }
  else
  {
    dword_140EF7328 = 0;
    ExInitializeResourceLite2(&CmpRegistryLockDescriptor, -1);
    CmpRegistryLock = &CmpRegistryLockDescriptor;
  }
  CmpPostLock.Count = 1;
  CmpPostLock.Event.Header.WaitListHead.Blink = &CmpPostLock.Event.Header.WaitListHead;
  CmpPostLock.Event.Header.WaitListHead.Flink = &CmpPostLock.Event.Header.WaitListHead;
  qword_140FD95E0 = (__int64)&CmpAsyncKernelPostList;
  CmpAsyncKernelPostList = (__int64)&CmpAsyncKernelPostList;
  CmpPostLock.Owner = 0LL;
  CmpPostLock.Contention = 0;
  LOWORD(CmpPostLock.Event.Header.Lock) = 1;
  CmpPostLock.Event.Header.Size = 6;
  CmpPostLock.Event.Header.SignalState = 0;
  CmpInitializeNameCache();
  ExInitializeLookasideListExInternal(
    &CmpKcbLookaside.L.ListHead,
    (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))CmpAllocatePoolLookaside,
    CmSiFreeMemory,
    1,
    0,
    0x138uLL,
    1651199299,
    0,
    0);
  CmpInitSIDToHiveMapping();
  CmpAdminSystemFileSecurityDescriptor = CmpAdminSystemSecurityDescriptor();
  CmpInitializeTrustedInstallerSid();
  CmpInitializeDelayedCloseTable();
  CmpInitCallbacks();
  CmpInitializeMachineHiveLoadedCallbacks();
  CmpInitializeFreezeThaw();
  HvInitializeHashLibrary();
  CmpValidateGlobalFlushControlFlags();
  CmpInitializeGlobalKeyLockTracker();
  CmpInitializeTransactions();
  CmpVolumeManagerInitialize();
  v6 = dword_140E09EEC;
  v7 = 8LL;
  do
  {
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v6 - 3));
    *v6 = CmpHashUnicodeComponent((__m128i *)&DestinationString);
    v6 += 6;
    --v7;
  }
  while ( v7 );
  ObjectTypes = CmpCreateObjectTypes();
  if ( ObjectTypes < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 1uLL, ObjectTypes, 0LL);
  }
  v9 = CmpInitializeLightWeightTransactionType();
  if ( v9 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x18uLL, v9, 0LL);
  }
  v10 = CmpInitializeRegistryProcess();
  if ( v10 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x19uLL, v10, 0LL);
  }
  CmpAttachToRegistryProcess((PRKAPC_STATE)&BugCheckParameter4.StaticBitmap[2]);
  CmpLockRegistryExclusive();
  CmpInitializePreloadedHives(BugCheckParameter3, 0);
  Hive = CmpCreateHive(
           &CmpMasterHive,
           0,
           1,
           0,
           0LL,
           0LL,
           0LL,
           0x20000,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&BugCheckParameter4.StaticBitmap[9]);
  if ( Hive < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 2uLL, Hive, (ULONG_PTR)&BugCheckParameter4.StaticBitmap[9]);
  }
  v12 = CmpInitializeKcbCache(CmpMasterHive, 0x80u);
  if ( v12 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 3uLL, v12, 0LL);
  }
  if ( (int)CmpCreateRegistryRoot(v14, v13) < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 4uLL, 0LL, 0LL);
  }
  inited = CmpInitSiloSupport(0LL);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x1AuLL, inited, 0LL);
  }
  v16 = CmpHiveRootSecurityDescriptor();
  ObjectAttributes.ObjectName = &CmRegistryMachineName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v17 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
  v18 = v17;
  if ( v17 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 5uLL, v18, 0LL);
  }
  ZwClose(KeyHandle);
  ObjectAttributes.ObjectName = &CmRegistryUserName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v19 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 6uLL, v20, 0LL);
  }
  ZwClose(KeyHandle);
  ObjectAttributes.ObjectName = &CmRegistryAppName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v46[0] = 65;
  v21 = ObOpenObjectByName(
          (__int64)&ObjectAttributes,
          (struct _OBJECT_TYPE *)CmKeyObjectType,
          0,
          0LL,
          131103,
          (__int64)v46,
          &KeyHandle);
  v22 = v21;
  if ( v21 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    CmpCleanupParseContext((__int64)v46, 0);
    KeBugCheckEx(0x67u, 1uLL, 7uLL, v22, 0LL);
  }
  CmpCleanupParseContext((__int64)v46, 0);
  ZwClose(KeyHandle);
  ObjectAttributes.ObjectName = &CmRegistryContainersName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v23 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
  v24 = v23;
  if ( v23 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 8uLL, v24, 0LL);
  }
  ZwClose(KeyHandle);
  CmpNoMasterCreates = 1;
  CmpInitializeLoadOptions(BugCheckParameter3);
  v25 = CmpInitializePreloadedHives(BugCheckParameter3, 1);
  if ( v25 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x14uLL, v25, 0LL);
  }
  ControlSet = CmpCreateControlSet((__int64)L"SYSTEM", 0);
  if ( ControlSet < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0xDuLL, ControlSet, 0LL);
  }
  if ( CmpLKGEnabled )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 752) |= 0x10u;
  }
  if ( CmStateSeparationEnabled )
  {
    if ( CmStateSeparationAllHivesVolatile )
    {
      do
      {
        *v2 |= 0x8000u;
        v2 += 46;
        --v3;
      }
      while ( v3 );
    }
    else
    {
      byte_140E09A14 = 0;
      if ( !CmStateSeparationDevMode )
      {
        dword_140E09AB0 |= 0x8000u;
        dword_140E09B68 |= 0x8000u;
      }
      byte_140E09CF4 = 0;
      byte_140E09DAB = 1;
    }
  }
  memset_0(&BugCheckParameter4.StaticBitmap[9], 0, 0x1B0uLL);
  v27 = CmpCreateHive(
          (ULONG_PTR *)v43,
          0,
          1,
          0,
          0LL,
          0LL,
          0LL,
          0x20000,
          0LL,
          0LL,
          0LL,
          0LL,
          (__int64)&BugCheckParameter4.StaticBitmap[9]);
  v28 = v27;
  if ( v27 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 0x10uLL, v28, (ULONG_PTR)&BugCheckParameter4.StaticBitmap[9]);
  }
  v29 = CmpLinkHiveToMaster(
          &CmRegistryMachineHardwareName.Length,
          0LL,
          *(__int64 *)v43,
          1,
          dword_140E09948,
          0,
          0LL,
          (__int64)v16,
          0LL,
          0LL,
          1,
          &BugCheckParameter4.StaticBitmap[9]);
  if ( v29 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x11uLL, v29, 0LL);
  }
  CmpAddToHiveFileList(*(__int64 *)v43);
  ExFreePoolWithTag(v16, 0);
  qword_140E09938 = *(_QWORD *)v43;
  v30 = CmpInitializeHardwareConfiguration(BugCheckParameter3);
  if ( v30 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x12uLL, v30, 0LL);
  }
  v31 = CmpInitializeDriverStores(BugCheckParameter3);
  if ( v31 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x13uLL, v31, 0LL);
  }
  ExtendedControlSets = CmpCreateExtendedControlSets(BugCheckParameter3);
  if ( ExtendedControlSets < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x1BuLL, ExtendedControlSets, 0LL);
  }
  CmpCreateHardwareProfiles(BugCheckParameter3);
  CmSetInitMachineConfig(BugCheckParameter3);
  CmpUnlockRegistry();
  CmpMarkCurrentProfileDirty(v33);
  v34 = CmpInitializeMachineDependentConfiguration(BugCheckParameter3);
  if ( v34 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x15uLL, v34, 0LL);
  }
  v35 = CmpSetSystemValues(BugCheckParameter3);
  if ( v35 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x16uLL, v35, 0LL);
  }
  CmpMigrateOOBELanguageToInstallationLanguage();
  ExFreePoolWithTag(CmpLoadOptions.Buffer, 0);
  v36 = *(_QWORD *)(BugCheckParameter3 + 240);
  if ( *(_DWORD *)v36 >= 0x68u )
  {
    v37 = *(_QWORD *)(v36 + 96);
    if ( v37 )
    {
      v38 = CmpSetNetworkValue(v37);
      if ( v38 < 0 )
      {
        KeBugCheckEx(0x67u, 1uLL, 0x17uLL, v38, 0LL);
      }
    }
  }
  v39 = CmFcInitSystem2();
  if ( v39 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x1AuLL, v39, 0LL);
  }
  CmpDetachFromRegistryProcess((__int64)&BugCheckParameter4.StaticBitmap[2]);
  KeGetCurrentThread()[1].UserAffinity = *(_KAFFINITY_EX **)&BugCheckParameter4.Count;
  return 1;
}
