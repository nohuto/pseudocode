/*
 * XREFs of CmInitSystem2
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     CmFcInitSystem3
 *     CmpBuildMachineHiveCache
 *     CmpMachineHiveListInitialize
 *     CmpRegisterTraceLoggingProvider
 *     CmpVolumeManagerCreateContextsForWellKnownVolumes
 *     Feature_MachineHiveCache__private_ReportDeviceUsage
 *     IoCreateDriver
 *     KeBugCheckEx
 *     MmLockRegistryRecoverySections
 */

void CmInitSystem2()
{
  int v0; // eax
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v1 = 2097182LL;
  *((_QWORD *)&v1 + 1) = L"\\Driver\\WscVReg";
  CmpRegisterTraceLoggingProvider();
  CmFcInitSystem3();
  v0 = IoCreateDriver(&v1, VRegSetup);
  if ( v0 < 0 )
  {
    KeBugCheckEx(0x51u, 0x1EuLL, v0, 0LL, 0LL);
  }
  if ( CmBugcheckRecoveryEnabled )
  {
    MmLockRegistryRecoverySections();
  }
  CmpVolumeManagerCreateContextsForWellKnownVolumes();
  CmpMachineHiveListInitialize();
  Feature_MachineHiveCache__private_ReportDeviceUsage();
  CmpBuildMachineHiveCache();
}
