/*
 * XREFs of AMLIGetNameSpaceObject
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIBuildMissingEjectionRelations
 *     ACPIBuildWakeEventDeviceContext
 *     ACPIConvertDependenciesToPnpReservations
 *     ACPIDockIsDockDevice
 *     ACPIEcInitOpRegionHandler
 *     AcpiGetFullyQualifiedBiosName
 *     ACPIGpeBuildEventMasks
 *     ACPIIoctlEvalPreProcessingV1Ex
 *     ACPIIoctlEvalPreProcessingV2Ex
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 *     ACPIIsPowerNodeMissingDependencies
 *     ACPIPowerNodeDiscoverDependencies
 *     ACPIRootInitialize
 *     ACPIThermalAcquireCoolingInterfaces
 *     ACPIThermalActivateConstraint
 *     ACPIThermalGetSensorDevice
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AreDependenciesSatisfied
 *     ExternalRequestBiosNameDeviceAssociation
 *     LinkNodeCrackPrt
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     RegisterOperationRegionHandler
 *     UnRegisterOperationRegionHandler
 * Callees:
 *     __security_check_cookie
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     memmove
 */

__int64 __fastcall AMLIGetNameSpaceObject(_BYTE *Src, __int64 *a2, _QWORD *a3, int a4)
{
  size_t v8; // rbx
  _BYTE *Pool2; // rsi
  KIRQL v10; // di
  __int64 v11; // rdx
  int NameSpaceObjectNoLock; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE P[128]; // [rsp+30h] [rbp-C8h] BYREF

  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( Src[v8] );
  if ( v8 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8 + 1, 'ipcA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    Pool2 = P;
  }
  memmove(Pool2, Src, v8);
  Pool2[v8] = 0;
  v10 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v17 = 0LL;
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v16);
  }
  if ( *Pool2 )
  {
    if ( !a2 )
    {
      v11 = 0LL;
      goto LABEL_10;
    }
    v11 = *a2;
    if ( (*(_BYTE *)(*a2 + 64) & 4) == 0 )
    {
LABEL_10:
      NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, v11, &v17, a4);
      if ( NameSpaceObjectNoLock >= 0 )
      {
        v13 = v17;
        if ( v17 )
        {
          v14 = v17 + 120;
          dword_14008BD48 = 0;
          pszDest = 0;
          if ( (gdwfAMLI & 4) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v17 + 128));
          }
          *a3 = v14;
          DereferenceObjectEx(v13);
        }
      }
      if ( NameSpaceObjectNoLock == 32772 )
      {
        NameSpaceObjectNoLock = 259;
      }
      goto LABEL_17;
    }
    NameSpaceObjectNoLock = -1073741738;
  }
  else
  {
    NameSpaceObjectNoLock = -1073741810;
  }
LABEL_17:
  ExReleaseSpinLockShared(&ACPINamespaceLock, v10);
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)NameSpaceObjectNoLock;
}
