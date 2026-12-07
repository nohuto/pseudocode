/*
 * XREFs of AMLIEvalNameSpaceObject
 * Callers:
 *     ACPIAmliEvaluateDsm
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliEvaluatePcch
 *     ACPIBuildMissingEjectionRelations
 *     ACPIEcGetGpeVector
 *     ACPIEcGetUid
 *     ACPIEvaluateSpareDsm
 *     ACPIGet
 *     AcpiGetIdleWakeInfo
 *     ACPIGetUniqueId
 *     ACPIInitDosDeviceName
 *     ACPIInitStartDevice
 *     ACPIInitStopDevice
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 *     ACPIProcessorContainerEvaluateLpiObject
 *     ACPIProcessorDeviceControl
 *     ACPIQueryCacheCoherencyAttribute
 *     ACPIThermalBuildConstraints
 *     ACPIThermalGetSensorDevice
 *     EnableDisableDeviceRegionSpace
 *     EnableDisableRegions
 *     LinkNodeCrackPrt
 *     LinkNodepAddLinkNodeWorker
 *     LinkNodeWriteStateToHardware
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     Simulator_CallbackWorker
 *     UnRegisterOperationRegionHandler
 * Callees:
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetObjectPath
 *     PrintDebugMessage
 *     Simulator_AllocAndInitTestData
 *     Simulator_Copy_Arguments
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 *     SyncEvalObject
 */

__int64 __fastcall AMLIEvalNameSpaceObject(__int64 *a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *inited; // rbx
  __int64 v5; // r15
  __int64 v9; // rdi
  unsigned int v10; // esi
  __int64 result; // rax
  __int64 v12; // rcx
  bool v13; // zf
  __int64 v14; // rax
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  const char *v17; // r8
  void *v18; // rbp
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  inited = 0LL;
  v5 = a3;
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v12);
  }
  v9 = *a1;
  if ( !g_SimulatorCallbackObject )
  {
    goto LABEL_4;
  }
  if ( a2 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_OWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  v19 = 0LL;
  inited = Simulator_AllocAndInitTestData();
  if ( !inited )
  {
    return 3221225626LL;
  }
  result = Simulator_Copy_Arguments(v5, a4, &v19);
  v13 = (_DWORD)result == 0;
  if ( (int)result >= 0 )
  {
    v14 = v19;
    *inited = 1;
    inited[1] = 1;
    inited[2] = 1;
    *((_QWORD *)inited + 2) = v9;
    *((_QWORD *)inited + 3) = a2;
    *((_QWORD *)inited + 4) = v5;
    *((_QWORD *)inited + 5) = v14;
    *((_QWORD *)inited + 8) = 0LL;
    result = Simulator_TestNotify(inited);
    v13 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( *((_QWORD *)inited + 8) == 1LL )
      {
        a4 = *((_QWORD *)inited + 5);
      }
      v13 = (_DWORD)result == 0;
    }
  }
  if ( v13 )
  {
LABEL_4:
    if ( (*(_BYTE *)(v9 + 64) & 4) != 0 )
    {
      v10 = -1073741738;
    }
    else
    {
      if ( a2 )
      {
        *(_OWORD *)a2 = 0LL;
        *(_OWORD *)(a2 + 16) = 0LL;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
      while ( *(_WORD *)(v9 + 66) == 128 )
      {
        v9 = *(_QWORD *)(v9 + 80);
      }
      if ( (gdwfAMLI & 4) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 112));
      }
      if ( (gDebugger & 8) != 0 )
      {
        ObjectPath = GetObjectPath(v9);
        CurrentThread = KeGetCurrentThread();
        v17 = byte_140073290;
        v18 = ObjectPath;
        if ( ObjectPath )
        {
          v17 = ObjectPath;
        }
        PrintDebugMessage(0x2Cu, CurrentThread, v17, 0LL, 0LL);
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 0);
        }
      }
      v10 = SyncEvalObject((_WORD *)v9, a2, v5, a4);
      DereferenceObjectEx(v9);
      if ( v10 == 32772 )
      {
        v10 = 259;
      }
    }
    if ( g_SimulatorCallbackObject )
    {
      if ( inited )
      {
        v10 = Simulator_TestNotifyRet(inited, v10);
        if ( (unsigned int)(inited[1] - 1) <= 2 )
        {
          Simulator_Free_Arguments(inited[8], *((_QWORD *)inited + 5));
        }
        ExFreePoolWithTag(inited, 0);
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
    return v10;
  }
  return result;
}
