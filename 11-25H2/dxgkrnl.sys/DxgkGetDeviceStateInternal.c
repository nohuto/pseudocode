/*
 * XREFs of DxgkGetDeviceStateInternal
 * Callers:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?VmBusGetDeviceState@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkGetDeviceState
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetDeviceExecutionState@DXGDEVICE@@QEBAJPEAW4_D3DKMT_DEVICEEXECUTION_STATE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryLastCompletedPresentId@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS@@@Z
 *     ?QueryLastCompletedPresentIdDWM@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VidSchWaitForQueuedPresentLimit@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@IE@Z
 *     ?VmBusSendGetDeviceState@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_GETDEVICESTATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqxxt_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetDeviceStateInternal(ULONG64 a1, char a2, __int64 a3)
{
  int v5; // r15d
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v8; // rsi
  struct DXGPROCESS *v9; // rax
  struct _D3DKMT_GETDEVICESTATE *v10; // rsi
  const volatile void *v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int DeviceState; // eax
  unsigned int LastCompletedPresentIdDWM; // edi
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  __int64 v27; // rax
  unsigned int SyncRefreshCount; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int StateType; // ecx
  DXGGLOBAL *v35; // rax
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-148h]
  __int64 v38; // [rsp+28h] [rbp-140h]
  __int64 v39; // [rsp+30h] [rbp-138h]
  __int64 v40; // [rsp+38h] [rbp-130h]
  LARGE_INTEGER SyncQPCTime; // [rsp+40h] [rbp-128h]
  LARGE_INTEGER SyncGPUTime; // [rsp+48h] [rbp-120h]
  int v43; // [rsp+50h] [rbp-118h]
  struct DXGDEVICE *v44; // [rsp+60h] [rbp-108h] BYREF
  char v45; // [rsp+68h] [rbp-100h]
  int v46; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v47; // [rsp+78h] [rbp-F0h]
  char v48; // [rsp+80h] [rbp-E8h]
  struct DXGPROCESS *v49; // [rsp+88h] [rbp-E0h]
  __int64 v50; // [rsp+90h] [rbp-D8h]
  struct DXGDEVICE *v51[2]; // [rsp+98h] [rbp-D0h] BYREF
  _OWORD Destination[3]; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-90h]
  _QWORD v54[10]; // [rsp+E0h] [rbp-88h] BYREF

  v45 = a2;
  v46 = -1;
  v5 = 0;
  v47 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2028;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2028);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v46, 2028);
  v50 = 0LL;
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      v49 = v9;
      if ( v9 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      v49 = v9;
      if ( v9 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v9 = v8;
  v49 = v8;
  if ( !v8 )
  {
    LastCompletedPresentIdDWM = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4514;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    v24 = v48 == 0;
    goto LABEL_45;
  }
LABEL_8:
  memset(Destination, 0, sizeof(Destination));
  v53 = 0LL;
  v10 = (struct _D3DKMT_GETDEVICESTATE *)Destination;
  if ( a2 )
  {
    v11 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v11 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v11, 0x38uLL);
    v9 = v49;
  }
  else
  {
    v10 = (struct _D3DKMT_GETDEVICESTATE *)a1;
  }
  if ( !a2 || v10->StateType != D3DKMT_DEVICESTATE_RESET )
  {
    v44 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v51, v10->hDevice, (struct _KTHREAD **)v9, &v44);
    if ( v44 )
    {
      v12 = *(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL);
      v51[1] = (struct DXGDEVICE *)v12;
      _InterlockedIncrement64((volatile signed __int64 *)(v12 + 24));
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 136), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
      if ( *(_BYTE *)(v12 + 209)
        && ((v33 = v10->StateType, ((v33 - 1) & 0xFFFFFFFA) == 0) && v33 != 2
         || *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x20u
         && (v35 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v35) + 4774))
         && v10->StateType == D3DKMT_DEVICESTATE_PRESENT_DWM) )
      {
        StateType = v10->StateType;
        if ( *(_DWORD *)(v12 + 200) == 1 )
        {
          if ( StateType != 1 )
          {
            DeviceState = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDeviceState(
                            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v12 + 4712),
                            v49,
                            v44,
                            v10);
            goto LABEL_18;
          }
          if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x20u )
          {
LABEL_17:
            DeviceState = DXGDEVICE::GetDeviceExecutionState(v44, &v10->ExecutionState);
LABEL_18:
            LastCompletedPresentIdDWM = DeviceState;
            goto LABEL_19;
          }
          v10->PresentState.VidPnSourceId = 1;
          LastCompletedPresentIdDWM = v50;
        }
        else if ( StateType == 1 )
        {
          v10->PresentState.VidPnSourceId = 4;
          LastCompletedPresentIdDWM = v50;
        }
        else
        {
          LastCompletedPresentIdDWM = -1073741130;
        }
      }
      else
      {
        v15 = v10->StateType;
        if ( v15 == 1 )
        {
          goto LABEL_17;
        }
        v25 = v15 - 2;
        if ( v25 )
        {
          v26 = v25 - 2;
          if ( v26 )
          {
            v32 = v26 - 1;
            if ( v32 )
            {
              if ( v32 == 1 )
              {
                if ( *((_DWORD *)v44 + 152) == 1 )
                {
                  LastCompletedPresentIdDWM = VIDSCH_EXPORT::VidSchWaitForQueuedPresentLimit(
                                                *(VIDSCH_EXPORT **)(*((_QWORD *)v44 + 2) + 736LL),
                                                *((struct _VIDSCH_DEVICE **)v44 + 100),
                                                v10->PresentState.VidPnSourceId,
                                                0);
                  v10->PresentQueueState.bQueuedPresentLimitReached = 0;
                  if ( LastCompletedPresentIdDWM == -1071775486 )
                  {
                    LastCompletedPresentIdDWM = 0;
                    v10->PresentQueueState.bQueuedPresentLimitReached = 1;
                  }
                }
                else
                {
                  LastCompletedPresentIdDWM = -1073741130;
                }
              }
              else
              {
                LastCompletedPresentIdDWM = -1073741811;
              }
            }
            else if ( *((_DWORD *)v44 + 152) == 1 )
            {
              if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v44 + 2) + 16LL)) )
              {
                (*(void (__fastcall **)(_QWORD, D3DDDI_VIDEO_PRESENT_SOURCE_ID *))(*(_QWORD *)(*(_QWORD *)(v14 + 736)
                                                                                             + 8LL)
                                                                                 + 200LL))(
                  *(_QWORD *)(v13 + 800),
                  &v10->PresentState.VidPnSourceId);
              }
              else
              {
                v10->PageFaultState.FaultedPrimitiveAPISequenceNumber = -1LL;
                v10->PresentState.PresentStats.PresentCount = 0;
                v10->PresentState.PresentStats.PresentRefreshCount = -1;
                v10->PresentState.PresentStats.SyncRefreshCount = 0;
                v10->PresentState.PresentStats.SyncQPCTime.QuadPart = 0LL;
              }
              LastCompletedPresentIdDWM = v50;
            }
            else
            {
              LastCompletedPresentIdDWM = -1073741130;
            }
          }
          else if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL) + 200LL) == 1 )
          {
            v27 = *((_QWORD *)v44 + 237);
            if ( v27 && v10->PresentState.VidPnSourceId >= *(_DWORD *)(*(_QWORD *)(v27 + 3168) + 96LL) )
            {
              LastCompletedPresentIdDWM = -1073741811;
              WdLogSingleEntry2(3LL, v10->PresentState.VidPnSourceId, -1073741811LL);
              WdLogGlobalForLineNumber = 4691;
            }
            else
            {
              memset(v54, 0, sizeof(v54));
              LastCompletedPresentIdDWM = DXGDEVICE::QueryLastCompletedPresentIdDWM(
                                            v44,
                                            v10->PresentState.VidPnSourceId,
                                            (struct _D3DKMT_PRESENT_STATS_DWM2 *)v54);
              v10->PresentState.PresentStats.PresentCount = HIDWORD(v54[0]);
              v10->PresentState.PresentStats.PresentRefreshCount = v54[1];
              v10->PresentStateDWM.PresentStatsDWM.PresentQPCTime.QuadPart = v54[2];
              v10->PresentState.PresentStats.SyncQPCTime.LowPart = v54[3];
              v10->PresentState.PresentStats.SyncGPUTime.QuadPart = v54[4];
              v10->PresentStateDWM.PresentStatsDWM.CustomPresentDuration = v54[5];
            }
          }
          else
          {
            LastCompletedPresentIdDWM = -1073741130;
          }
        }
        else if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL) + 200LL) == 1 )
        {
          v36 = *((_QWORD *)v44 + 237);
          if ( !v36 || v10->PresentState.VidPnSourceId < *(_DWORD *)(*(_QWORD *)(v36 + 3168) + 96LL) )
          {
            DeviceState = DXGDEVICE::QueryLastCompletedPresentId(
                            v44,
                            v10->PresentState.VidPnSourceId,
                            &v10->PresentState.PresentStats);
            goto LABEL_18;
          }
          LastCompletedPresentIdDWM = -1073741811;
          WdLogSingleEntry2(3LL, v10->PresentState.VidPnSourceId, -1073741811LL);
          WdLogGlobalForLineNumber = 4666;
        }
        else
        {
          LastCompletedPresentIdDWM = -1073741130;
        }
      }
LABEL_19:
      if ( !bTracingEnabled )
      {
        goto LABEL_23;
      }
      v18 = v10->StateType;
      if ( v18 == 1 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(v37) = v10->ExecutionState;
          McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &DeviceStateEvent, v14, v44, v37);
        }
LABEL_23:
        if ( (LastCompletedPresentIdDWM & 0x80000000) == 0 && v45 )
        {
          if ( a1 + 56 < a1 || a1 + 56 > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *(_OWORD *)a1 = *(_OWORD *)&v10->hDevice;
          *(_OWORD *)(a1 + 16) = *(_OWORD *)(&v10->PresentQueueState + 1);
          *(_OWORD *)(a1 + 32) = *(_OWORD *)(&v10->PresentQueueState + 3);
          *(_QWORD *)(a1 + 48) = *((_QWORD *)&v10->PresentQueueState + 5);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 152));
        ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 136), 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
        if ( v51[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v51[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51[0] + 2), v51[0]);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
        if ( !v48 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return LastCompletedPresentIdDWM;
        }
LABEL_35:
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v46);
        return LastCompletedPresentIdDWM;
      }
      if ( v18 == 2 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
        {
          goto LABEL_23;
        }
        v43 = 0;
        SyncGPUTime = v10->PresentState.PresentStats.SyncGPUTime;
        SyncQPCTime = v10->PresentState.PresentStats.SyncQPCTime;
        SyncRefreshCount = v10->PresentState.PresentStats.SyncRefreshCount;
      }
      else
      {
        if ( v18 != 4 || (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
        {
          goto LABEL_23;
        }
        v43 = 1;
        SyncGPUTime.QuadPart = 0LL;
        SyncQPCTime = v10->PresentState.PresentStats.SyncGPUTime;
        SyncRefreshCount = v10->PresentState.PresentStats.SyncQPCTime.LowPart;
      }
      LODWORD(v40) = SyncRefreshCount;
      LODWORD(v39) = v10->PresentState.PresentStats.PresentRefreshCount;
      LODWORD(v38) = v10->PresentState.PresentStats.PresentCount;
      LODWORD(v37) = v10->ExecutionState;
      McTemplateK0pqqqqxxt_EtwWriteTransfer(
        1LL,
        v13,
        v14,
        v44,
        v37,
        v38,
        v39,
        v40,
        SyncQPCTime.QuadPart,
        SyncGPUTime.QuadPart,
        v43);
      goto LABEL_23;
    }
    LastCompletedPresentIdDWM = -1073741811;
    WdLogSingleEntry2(2LL, v10->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 4572;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v10->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v51[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v51[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51[0] + 2), v51[0]);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    v24 = v48 == 0;
LABEL_45:
    if ( v24 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return LastCompletedPresentIdDWM;
    }
    goto LABEL_35;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v9 + 11) + 224LL))() )
  {
    v5 = 1;
  }
  *(_DWORD *)(a1 + 8) = v5;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v46);
  }
  return 0LL;
}
