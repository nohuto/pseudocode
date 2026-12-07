/*
 * XREFs of ACPIInitialize
 * Callers:
 *     ACPIInitStartACPI
 * Callees:
 *     ACPIEnableInitializeACPI
 *     ACPIGetTableVersion
 *     ACPIInitializeAMLI
 *     ACPIInitializeDDBs
 *     ACPIInitializeKernelTableHandler
 *     ACPIInternalGetDeviceExtension
 *     ACPIInterruptInitialize
 *     AcpiIrqLibConfigureLibrary
 *     AcpiIrqLibInitializeGlobalState
 *     ACPIKsrSupportInitialize
 *     ACPILoadProcessRSDT
 *     ACPIQueryPhysicalDeviceLocation
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 */

char __fastcall ACPIInitialize(ULONG_PTR BugCheckParameter3)
{
  int v2; // eax
  int v3; // eax
  _QWORD *v4; // rax
  int v5; // eax
  bool v6; // al
  int v7; // eax
  ULONG_PTR v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  ULONG_PTR v12; // rbx
  __int64 DeviceExtension; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-28h]
  char v16[8]; // [rsp+28h] [rbp-20h]
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF
  int v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = 0;
  off_140088CA8 = (__int64 (__fastcall *)(int, int, int, int, __int64, int))ACPINsObjMatchCallback;
  off_140088CC0 = (__int64 (__fastcall *)())ACPIDeviceMatchCallback;
  off_140088CD8 = (__int64 (__fastcall *)(int, int, int, int, __int64, int))ACPIDeviceIdMutiStringMatchCallback;
  LODWORD(BugCheckParameter4) = 3;
  v2 = EmProviderRegister(
         (__int64)AcpiDriverObject,
         (__int64)&EntryReg,
         3LL,
         (__int64)&CallbackReg,
         BugCheckParameter4,
         (__int64)&AcpiEmProviderHandle);
  if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = v2;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0x1Fu,
      (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
      *(_QWORD *)v16);
  }
  v3 = ACPIInitializeAMLI();
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v16 = v3;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x20u,
        (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
        *(_QWORD *)v16);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 0LL, 0LL, 0LL);
  }
  AcpiIrqLibInitializeGlobalState(BugCheckParameter3);
  KeInitializeSpinLock(&GpeTableLock);
  KeInitializeSpinLock(&NotifyHandlerLock);
  qword_14008B8A8 = (__int64)&AcpiDynamicDataBlockTableList;
  AcpiDynamicDataBlockTableList = (__int64)&AcpiDynamicDataBlockTableList;
  KeInitializeSpinLock((PKSPIN_LOCK)AcpiInformation + 8);
  v4 = (_QWORD *)((char *)AcpiInformation + 48);
  *((_QWORD *)AcpiInformation + 7) = (char *)AcpiInformation + 48;
  *v4 = v4;
  *((_QWORD *)AcpiInformation + 9) = 0LL;
  *((_DWORD *)AcpiInformation + 20) = 0;
  v5 = ACPILoadProcessRSDT();
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v16 = v5;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x21u,
        (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
        *(_QWORD *)v16);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 3uLL, 0LL, 0LL);
  }
  v17 = 0;
  v6 = (AcpiOverrideAttributes & 0x20000) == 0
    && ((AcpiOverrideAttributes & 0x40000) != 0 || (int)ACPIGetTableVersion(1346584902, &v17) >= 0 && v17 >= 5);
  gAcpiHonorBiosPolarities = v6;
  if ( *(_BYTE *)(*((_QWORD *)AcpiInformation + 1) + 8LL) >= 5u )
  {
    AcpiRetainDebugDeviceInD0 = 1;
  }
  ACPIKsrSupportInitialize();
  ACPIEnableInitializeACPI(0);
  v7 = ACPIInitializeDDBs();
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v16 = v7;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x22u,
        (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
        *(_QWORD *)v16);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 4uLL, 0LL, v8);
  }
  v9 = NotifyHalWithMachineStatesAndRetrieveInterruptModel(&v18);
  if ( v9 < 0 )
  {
    KeBugCheckEx(0xA5u, 0x11uLL, 0xEuLL, 0LL, v9);
  }
  v10 = AcpiIrqLibConfigureLibrary(v18, *((_QWORD *)AcpiInformation + 4));
  if ( v10 < 0 )
  {
    KeBugCheckEx(0xA5u, 0x11uLL, 0xFuLL, 0LL, v10);
  }
  v11 = ACPIInterruptInitialize(BugCheckParameter3);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x23u,
        (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 5uLL, 0LL, v12);
  }
  ACPIInitializeKernelTableHandler(1, *(_QWORD *)(BugCheckParameter3 + 8));
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  if ( DeviceExtension )
  {
    ACPIQueryPhysicalDeviceLocation(DeviceExtension);
  }
  return 1;
}
