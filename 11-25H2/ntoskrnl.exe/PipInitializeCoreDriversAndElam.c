/*
 * XREFs of PipInitializeCoreDriversAndElam
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     KeCheckedKernelInitialize
 *     KeInitAmd64SpecificState
 *     memset_0
 *     MiAcquireLoadLock
 *     MmCallDllInitialize
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLock
 *     PipInitComputerIds
 *     PipInitializeCoreDriversByGroup
 *     PipInitializeDriverDependentDLLs
 *     PipInitializeEarlyLaunchDrivers
 *     PnpNotifyEarlyLaunchStatusUpdate
 *     VslConnectSwInterrupt
 *     VslRegisterBootDrivers
 */

void __fastcall PipInitializeCoreDriversAndElam(__int64 a1)
{
  struct _KTHREAD *Lock; // rbp
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx
  __int64 *DataTableEntryByAddress; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-78h] BYREF

  memset_0(&v7, 0, 0x68uLL);
  Lock = MiAcquireLoadLock(1);
  v3 = *(_QWORD **)(a1 + 16);
  while ( v3 != (_QWORD *)(a1 + 16) )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    if ( (v4[13] & 0x4000000) != 0 && (*((_DWORD *)v4 + 71) & 1) != 0 )
    {
      DataTableEntryByAddress = MmFindDataTableEntryByAddress(v4[6]);
      MmCallDllInitialize((__int64)DataTableEntryByAddress);
    }
  }
  MmReleaseLoadLock(Lock);
  PipInitializeCoreDriversByGroup(0, a1);
  PspPicoRegistrationDisabled = 1;
  qword_140E08750 = (__int64)off_140E00708;
  qword_140E08758 = 8LL;
  KeInitAmd64SpecificState();
  if ( KeHotpatchTestMode )
  {
    KeCheckedKernelInitialize();
  }
  PspPicoProviderRanges = 0LL;
  memset_0(&PsKernelRangeList, 0, 0x130uLL);
  *(_OWORD *)&PspKernelRanges = 0LL;
  VslRegisterBootDrivers();
  VslConnectSwInterrupt(0LL, 0LL);
  PipInitComputerIds(a1);
  PipInitializeEarlyLaunchDrivers((UNICODE_STRING *)a1, v6);
  PnpBootDriverCallbackRegistrationClosed = 1;
  PnpNotifyEarlyLaunchStatusUpdate(0);
  PipInitializeDriverDependentDLLs(1, a1);
  PipInitializeCoreDriversByGroup(1, a1);
  PipInitializeCoreDriversByGroup(2, a1);
  PnpCoreDriverGroupLoadPhase = 3;
}
