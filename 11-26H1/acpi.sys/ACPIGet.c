/*
 * XREFs of ACPIGet
 * Callers:
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCls
 *     ACPIBuildProcessDevicePhaseHid
 *     ACPIBuildProcessDevicePhaseHrv
 *     ACPIBuildProcessDevicePhaseSub
 *     ACPIBuildProcessDevicePhaseUid
 *     ACPIBuildProcessDevicePhaseUidOrHid
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIBuildProcessThermalZoneHrv
 *     ACPIBuildProcessThermalZoneSub
 *     ACPIBuildProcessThermalZoneUid
 *     ACPIBusAndFilterIrpEject
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 *     ACPIBusIrpQueryInstanceId
 *     ACPIBusIrpQueryResources
 *     ACPICMButtonStartWorker
 *     ACPICMLidSetPower
 *     ACPICMLidWorker
 *     ACPIDetectCouldExtensionBeInRelation
 *     ACPIDetectDockDevices
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 *     ACPIDockIntfUpdateDeparture
 *     ACPIDockIrpEject
 *     ACPIDockIrpQueryID
 *     ACPIDockIrpRemoveDevice
 *     ACPIDockIrpStartDevice
 *     AcpiEjectBusNumberTranslator
 *     ACPIInitStopDevice
 *     ACPIInternalSetProximityDomain
 *     ACPIProcessorGetInitialApicId
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPISystemPowerGetDeviceWake
 *     ACPISystemPowerGetSxD
 *     ACPIThermalGetParameter
 *     ACPIThermalLoopEx
 *     ACPIThermalWorker
 *     CmosGetOpRegionType
 *     GetPciAddressWorker
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 *     LinkNodeGetPossibleResources
 *     LinkNodepRunSrsWorker
 *     PnpBiosGetDeviceResourceList
 *     TranslateEjectInterface
 * Callees:
 *     _ACPIInternalError
 *     _guard_dispatch_icall
 *     AMLIDebugger
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AsyncEvalObject
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetObjectPath
 *     HeapFree
 *     PrintDebugMessage
 *     Simulator_AllocAndInitTestData
 *     Simulator_Copy_Arguments
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 */

__int64 __fastcall ACPIGet(
        __int64 *a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 *v11; // rsi
  int v12; // ebp
  __int64 *v13; // rbx
  int v14; // eax
  void *v15; // rax
  __int64 *v16; // r13
  _DWORD *Pool2; // rax
  _QWORD *v18; // r15
  KIRQL v19; // dl
  _QWORD *v20; // rax
  char *v21; // r12
  KIRQL v22; // dl
  __int64 *v23; // rax
  __int64 *i; // rbx
  int v25; // ebx
  unsigned int v26; // ebx
  KIRQL v27; // al
  __int64 v28; // r8
  char **v29; // rdx
  __int64 v31; // rdi
  volatile signed __int32 *v32; // r14
  void *v33; // r12
  _DWORD *inited; // r13
  __int64 v35; // rbp
  HANDLE v36; // rbx
  __int64 v37; // rcx
  DWORD v38; // edx
  LPVOID v39; // r8
  __int64 v40; // rcx
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  void *v43; // rbx
  void *v44; // [rsp+40h] [rbp-78h]
  HANDLE hHeap; // [rsp+48h] [rbp-70h] BYREF
  __int128 *v46; // [rsp+50h] [rbp-68h]
  _QWORD *v47; // [rsp+58h] [rbp-60h]
  char *v48; // [rsp+60h] [rbp-58h]
  __int128 v49; // [rsp+68h] [rbp-50h] BYREF
  __int128 v50; // [rsp+78h] [rbp-40h]
  __int64 v51; // [rsp+88h] [rbp-30h]
  unsigned int v52; // [rsp+D0h] [rbp+18h]

  v51 = 0LL;
  v11 = a1;
  v49 = 0LL;
  v50 = 0LL;
  v12 = a3 & 0x4000000;
  if ( (a3 & 0x4000000) == 0 )
  {
    v11 = (__int64 *)a1[95];
  }
  v13 = 0LL;
  if ( !v12 )
  {
    v13 = a1;
  }
  v14 = a3 & 0x1F0000;
  if ( (a3 & 0x1F0000) == 0x10000 )
  {
    v15 = &ACPIGetWorkerForBuffer;
LABEL_7:
    v44 = v15;
    goto LABEL_8;
  }
  if ( v14 != 0x40000 )
  {
    switch ( v14 )
    {
      case 0x20000:
        v15 = &ACPIGetWorkerForData;
        break;
      case 0x80000:
        v15 = &ACPIGetWorkerForString;
        break;
      case 0x100000:
        v15 = &ACPIGetWorkerForNothing;
        break;
      default:
        return 3221225713LL;
    }
    goto LABEL_7;
  }
  v44 = &ACPIGetWorkerForInteger;
  if ( (a3 & 0x800) != 0 && !v12 && (v13[1] & 0x200000000000000LL) != 0 )
  {
    v16 = (__int64 *)v13[23];
    v11 = (__int64 *)v16[95];
    goto LABEL_9;
  }
LABEL_8:
  v16 = v13;
LABEL_9:
  if ( (a3 & 0x3800000) != 0 )
  {
    if ( (a3 & 0x800000) != 0 )
    {
      WORD1(v49) = 1;
      *(_QWORD *)&v50 = a4;
    }
    else
    {
      if ( (a3 & 0x1000000) != 0 )
      {
        WORD1(v49) = 2;
      }
      else
      {
        if ( (a3 & 0x2000000) == 0 )
        {
          ACPIInternalError(0x600BFuLL);
        }
        WORD1(v49) = 3;
      }
      DWORD2(v50) = a5;
      v51 = a4;
    }
    v52 = 1;
    v46 = &v49;
  }
  else
  {
    v46 = 0LL;
    v52 = 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'MpcA');
  v47 = Pool2;
  v18 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = a3;
  Pool2[1] = a2;
  *((_QWORD *)Pool2 + 3) = v13;
  *((_QWORD *)Pool2 + 4) = v11;
  *((_QWORD *)Pool2 + 5) = a6;
  *((_QWORD *)Pool2 + 6) = a7;
  *((_QWORD *)Pool2 + 7) = a8;
  *((_QWORD *)Pool2 + 8) = a9;
  v19 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
  v20 = (_QWORD *)qword_14008E238;
  if ( *(__int64 **)qword_14008E238 != &AcpiGetListEntry )
  {
LABEL_31:
    __fastfail(3u);
  }
  v21 = (char *)(v18 + 1);
  v18[2] = qword_14008E238;
  v18[1] = &AcpiGetListEntry;
  *v20 = v18 + 1;
  qword_14008E238 = (__int64)(v18 + 1);
  v48 = (char *)(v18 + 1);
  KeReleaseSpinLock(&AcpiGetLock, v19);
  if ( !v12 && (v13[1] & 0x208000000000000LL) == 0x8000000000000LL )
  {
    goto LABEL_20;
  }
  v22 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v23 = (__int64 *)(*v11 + 24);
  for ( i = (__int64 *)*v23; ; i = (__int64 *)*i )
  {
    if ( v23 == i )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v22);
LABEL_19:
      v11 = 0LL;
LABEL_20:
      v25 = -1073741772;
      goto LABEL_21;
    }
    if ( a2 == *((_DWORD *)i + 10) )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v22);
  if ( !i )
  {
    goto LABEL_19;
  }
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)i + 32);
  }
  v11 = i + 15;
  if ( i == (__int64 *)-120LL )
  {
    goto LABEL_20;
  }
  if ( *(_WORD *)(*v11 + 66) == 8 && v16 && a3 >= 0 && v16[81] && (v16[126] & 0x40) == 0 )
  {
    v25 = -1073741661;
    goto LABEL_21;
  }
  v31 = (__int64)(v18 + 10);
  if ( (a3 & 0x20000000) == 0 )
  {
    v25 = AMLIEvalNameSpaceObject(i + 15, (__int64)(v18 + 10), v52, (__int64)v46);
    goto LABEL_21;
  }
  v32 = (volatile signed __int32 *)(i + 16);
  v33 = v44;
  inited = 0LL;
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v40);
  }
  v35 = *v11;
  if ( g_SimulatorCallbackObject )
  {
    if ( v18 != (_QWORD *)-80LL )
    {
      *(_OWORD *)v31 = 0LL;
      *((_OWORD *)v18 + 6) = 0LL;
      v18[14] = 0LL;
    }
    hHeap = 0LL;
    inited = Simulator_AllocAndInitTestData();
    if ( !inited )
    {
      v25 = -1073741670;
LABEL_60:
      hHeap = v11;
      goto LABEL_53;
    }
    v25 = Simulator_Copy_Arguments(v52, (__int64)v46, &hHeap);
    if ( v25 >= 0 )
    {
      *inited = 1;
      inited[1] = 2;
      inited[2] = 1;
      *((_QWORD *)inited + 2) = v35;
      *((_QWORD *)inited + 3) = v31;
      *((_QWORD *)inited + 4) = v52;
      *((_QWORD *)inited + 5) = hHeap;
      *((_QWORD *)inited + 6) = v44;
      *((_QWORD *)inited + 7) = v18;
      *((_QWORD *)inited + 8) = 0LL;
      v25 = Simulator_TestNotify(inited);
      if ( v25 < 0 )
      {
        goto LABEL_60;
      }
      v33 = &Simulator_AsyncEvalObjectCallBack;
      v18 = inited;
      if ( *((_QWORD *)inited + 8) == 1LL )
      {
        v46 = (__int128 *)*((_QWORD *)inited + 5);
      }
    }
    if ( !v25 )
    {
      goto LABEL_43;
    }
    goto LABEL_60;
  }
LABEL_43:
  if ( (*(_BYTE *)(v35 + 64) & 4) != 0 )
  {
    v25 = -1073741738;
    hHeap = v11;
  }
  else
  {
    if ( v31 )
    {
      *(_OWORD *)v31 = 0LL;
      *(_OWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 32) = 0LL;
    }
    for ( ; *(_WORD *)(v35 + 66) == 128; v35 = *(_QWORD *)(v35 + 80) )
    {
      ;
    }
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 112));
    }
    if ( (gDebugger & 8) != 0 )
    {
      ObjectPath = GetObjectPath(v35);
      CurrentThread = KeGetCurrentThread();
      v43 = ObjectPath;
      if ( ObjectPath )
      {
        PrintDebugMessage(0xBu, CurrentThread, ObjectPath, 0LL, 0LL);
        ExFreePoolWithTag(v43, 0);
      }
      else
      {
        PrintDebugMessage(0xBu, CurrentThread, byte_140073290, 0LL, 0LL);
      }
    }
    hHeap = v11;
    v25 = AsyncEvalObject(v35, v31, v52, (__int64)v46, (__int64)v33, (__int64)v18, 1);
    DereferenceObjectEx(v35);
    if ( v25 == 32772 )
    {
      v25 = 259;
    }
  }
  if ( g_SimulatorCallbackObject && v25 != 259 )
  {
    if ( inited )
    {
      v25 = Simulator_TestNotifyRet(inited, v25);
      if ( (unsigned int)(inited[1] - 1) <= 2 )
      {
        Simulator_Free_Arguments(inited[8], *((_QWORD *)inited + 5));
      }
      ExFreePoolWithTag(inited, 0);
    }
    else
    {
      v25 = -1073741823;
    }
  }
LABEL_53:
  if ( v25 != 259 )
  {
    v18 = v47;
    v21 = v48;
LABEL_21:
    *(_DWORD *)v18 |= 0x10000000u;
    ((void (__fastcall *)(__int64 *, _QWORD, _QWORD *, _QWORD *))v44)(v11, (unsigned int)v25, v18 + 10, v18);
    if ( v11 )
    {
      AMLIDereferenceHandleEx((volatile signed __int32 *)v11);
    }
    v26 = *((_DWORD *)v18 + 18);
    v27 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v28 = *(_QWORD *)v21;
    if ( *(char **)(*(_QWORD *)v21 + 8LL) == v21 )
    {
      v29 = (char **)v18[2];
      if ( *v29 == v21 )
      {
        *v29 = (char *)v28;
        *(_QWORD *)(v28 + 8) = v29;
        KeReleaseSpinLock(&AcpiGetLock, v27);
        ExFreePoolWithTag(v18, 0);
        return v26;
      }
    }
    goto LABEL_31;
  }
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 && _InterlockedExchangeAdd(v32, 0xFFFFFFFF) == 1 )
  {
    v36 = hHeap;
    v37 = *(_QWORD *)hHeap;
    if ( hHeap == (HANDLE)(*(_QWORD *)hHeap + 120LL) )
    {
      DereferenceObjectEx(v37);
    }
    else
    {
      DereferenceObjectEx(v37);
      HeapFree(v36, v38, v39);
    }
  }
  return 259LL;
}
