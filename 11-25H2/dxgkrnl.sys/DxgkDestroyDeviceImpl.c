/*
 * XREFs of ?DxgkDestroyDeviceImpl@@YAJPEBU_D3DKMT_DESTROYDEVICE@@E@Z
 * Callers:
 *     ?VmBusDestroyDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyDevice
 *     DxgkDestroyDeviceInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyAllContexts@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?DestroyAllPagingQueues@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllTrackedWorkloads@DXGDEVICE@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyDeviceImpl(const struct _D3DKMT_DESTROYDEVICE *a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // r14
  struct DXGPROCESS *Current; // rdi
  D3DKMT_HANDLE v8; // r8d
  unsigned int v9; // eax
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // edx
  __int64 v16; // r9
  const char *v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  D3DKMT_HANDLE Destination; // [rsp+50h] [rbp-148h] BYREF
  int v28; // [rsp+58h] [rbp-140h] BYREF
  __int64 v29; // [rsp+60h] [rbp-138h]
  char v30; // [rsp+68h] [rbp-130h]
  _BYTE v31[8]; // [rsp+70h] [rbp-128h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v32; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v33[16]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v34[24]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v35[24]; // [rsp+A8h] [rbp-F0h] BYREF
  GUID v36; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v37[160]; // [rsp+D0h] [rbp-C8h] BYREF

  v31[0] = 0;
  v36 = 0LL;
  EtwActivityIdControl(3u, &v36);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v36, 50LL, 0LL, (__int64)&v32, (__int64)v31);
  v6 = v32;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2010);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2010);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2276;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v28);
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v31);
    return 3221225485LL;
  }
  Destination = 0;
  if ( a2 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (const struct _D3DKMT_DESTROYDEVICE *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a1, 4uLL);
  }
  else
  {
    Destination = a1->hDevice;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v34,
    (struct _KTHREAD **)Current);
  v8 = Destination;
  v9 = (Destination >> 6) & 0xFFFFFF;
  if ( v9 < *((_DWORD *)Current + 74) )
  {
    v10 = *((_QWORD *)Current + 35);
    if ( ((Destination >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60)
      && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0 )
    {
      v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
      if ( v11 )
      {
        if ( v11 == 3 )
        {
          v12 = *(_QWORD *)(v10 + 16LL * v9);
          goto LABEL_17;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v8 = Destination;
      }
    }
  }
  v12 = 0LL;
LABEL_17:
  if ( !v12 )
  {
    WdLogSingleEntry2(2LL, v8, -1073741811LL);
    WdLogGlobalForLineNumber = 2315;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v34);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v28);
    }
    if ( v31[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v32);
    }
    return 3221225485LL;
  }
  v13 = (v8 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v13 < *((_DWORD *)Current + 74) )
  {
    v14 = *((_QWORD *)Current + 35);
    v15 = *(_DWORD *)(v14 + 16 * v13 + 8);
    if ( ((v8 >> 25) & 0x60) == (*(_BYTE *)(v14 + 16 * v13 + 8) & 0x60) && (v15 & 0x2000) == 0 && (v15 & 0x1F) != 0 )
    {
      *(_DWORD *)(v14 + 16 * (((unsigned __int64)v8 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v34);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v33,
    (struct DXGDEVICE *)v12);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v35, (struct _KTHREAD **)(v12 + 144));
  DXGDEVICE::DestroyAllContexts((DXGDEVICE *)v12, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
  DXGDEVICE::DestroyAllPagingQueues((DXGDEVICE *)v12, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v37, v12, 2, v16, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v37, v17);
  DXGDEVICE::DestroyAllDeviceSyncObjects((DXGDEVICE *)v12);
  DXGDEVICE::DestroyAllTrackedWorkloads((DXGDEVICE *)v12);
  v18 = *(_QWORD *)(v12 + 1896);
  if ( v18 )
  {
    if ( !*(_QWORD *)(v18 + 3168) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2360;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        2360LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v18 + 3168), (const struct DXGDEVICE *)v12)
      || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v18 + 3168), (const struct DXGDEVICE *)v12) )
    {
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)v37);
      DxgkReleaseVidPnSourceOwnerAndRestartCdds((struct DXGDEVICE *)v12, v6, 1);
    }
  }
  else
  {
    v22 = *(_DWORD *)(v12 + 1908);
    if ( v22 )
    {
      WdLogSingleEntry2(2LL, v12, v22);
      WdLogGlobalForLineNumber = 2385;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x is being destroyed but VidPnOwnershipCount = 0x%I64x",
        v12,
        *(unsigned int *)(v12 + 1908),
        0LL,
        0LL,
        0LL);
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v12 + 16), (struct DXGDEVICE *)v12);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v28);
  }
  if ( v31[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v32);
  }
  return 0LL;
}
