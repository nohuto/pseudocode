/*
 * XREFs of AMLIAsyncEvalObject
 * Callers:
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessDevicePhaseDep
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessPowerResourcePhaseDep
 *     ACPIBuildProcessPowerResourcePhaseSetupOnOff
 *     ACPIBuildProcessRunMethodPhaseCheckDep
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBuildProcessThermalZoneDep
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase2SystemSubPhase1
 *     ACPIDevicePowerProcessPhase2SystemSubPhase4
 *     ACPIDevicePowerProcessPhase3
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase4
 *     ACPIEcRunQueryMethod
 *     ACPIFanLoop
 *     AcpiFunctionLevelDeviceReset
 *     ACPIInternalEvaluateOST
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIRootInitialize
 *     ACPIThermalLoopEx
 *     ACPIWakeDisableAsync
 *     ACPIWakeEnableDisableAsync
 *     ACPIWakeEnableDisableAsyncCallBack
 *     EnableDisableCMOSRegions
 *     EnableDisableIPMIRegions
 *     LinkNodepRestoreIrqRoutingWorker
 *     LinkNodepRunSrsWorker
 *     RegisterOperationRegionHandler
 * Callees:
 *     AMLIDebugger
 *     AsyncEvalObject
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetObjectPath
 *     PrintDebugMessage
 *     Simulator_AllocAndInitTestData
 *     Simulator_Copy_Arguments
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 */

__int64 __fastcall AMLIAsyncEvalObject(__int64 *a1, __int64 a2, int a3, __int64 a4, void *a5, __int64 a6)
{
  __int64 v6; // rbp
  _DWORD *inited; // r14
  __int64 v11; // rbx
  __int64 v12; // r15
  void *v13; // r12
  unsigned int v14; // edi
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  void *v20; // r13
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v6 = a3;
  inited = 0LL;
  pszDest = 0;
  dword_14008BD48 = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v16);
  }
  v11 = *a1;
  if ( !g_SimulatorCallbackObject )
  {
    v12 = a6;
    v13 = a5;
LABEL_5:
    if ( (*(_BYTE *)(v11 + 64) & 4) != 0 )
    {
      v14 = -1073741738;
    }
    else
    {
      if ( a2 )
      {
        *(_OWORD *)a2 = 0LL;
        *(_OWORD *)(a2 + 16) = 0LL;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
      for ( ; *(_WORD *)(v11 + 66) == 128; v11 = *(_QWORD *)(v11 + 80) )
      {
        ;
      }
      if ( (gdwfAMLI & 4) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 112));
      }
      if ( (gDebugger & 8) != 0 )
      {
        ObjectPath = GetObjectPath(v11);
        CurrentThread = KeGetCurrentThread();
        v20 = ObjectPath;
        if ( ObjectPath )
        {
          PrintDebugMessage(0xBu, CurrentThread, ObjectPath, 0LL, 0LL);
          ExFreePoolWithTag(v20, 0);
        }
        else
        {
          PrintDebugMessage(0xBu, CurrentThread, byte_140073290, 0LL, 0LL);
        }
      }
      v14 = AsyncEvalObject(v11, a2, v6, a4, (__int64)v13, v12, 1);
      DereferenceObjectEx(v11);
      if ( v14 == 32772 )
      {
        v14 = 259;
      }
    }
    if ( g_SimulatorCallbackObject && v14 != 259 )
    {
      if ( inited )
      {
        v14 = Simulator_TestNotifyRet(inited, v14);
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
    return v14;
  }
  if ( a2 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_OWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  v21 = 0LL;
  inited = Simulator_AllocAndInitTestData();
  if ( !inited )
  {
    return 3221225626LL;
  }
  result = Simulator_Copy_Arguments(v6, a4, &v21);
  if ( (int)result < 0 )
  {
    v12 = a6;
    v13 = a5;
  }
  else
  {
    v17 = v21;
    *inited = 1;
    inited[1] = 2;
    inited[2] = 1;
    *((_QWORD *)inited + 2) = v11;
    *((_QWORD *)inited + 3) = a2;
    *((_QWORD *)inited + 4) = v6;
    *((_QWORD *)inited + 5) = v17;
    *((_QWORD *)inited + 6) = a5;
    *((_QWORD *)inited + 7) = a6;
    *((_QWORD *)inited + 8) = 0LL;
    result = Simulator_TestNotify(inited);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = &Simulator_AsyncEvalObjectCallBack;
    v12 = (__int64)inited;
    if ( *((_QWORD *)inited + 8) == 1LL )
    {
      a4 = *((_QWORD *)inited + 5);
    }
  }
  if ( !(_DWORD)result )
  {
    goto LABEL_5;
  }
  return result;
}
