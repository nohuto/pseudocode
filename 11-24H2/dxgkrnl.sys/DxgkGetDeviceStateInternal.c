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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rsi
  struct DXGPROCESS *v11; // rax
  struct _D3DKMT_GETDEVICESTATE *v12; // rsi
  const volatile void *v13; // rdx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ecx
  unsigned int DeviceState; // eax
  unsigned int LastCompletedPresentIdDWM; // edi
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  bool v26; // zf
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rax
  unsigned int SyncRefreshCount; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int StateType; // ecx
  DXGGLOBAL *v37; // rax
  __int64 v38; // rax
  __int64 v39; // [rsp+20h] [rbp-148h]
  __int64 v40; // [rsp+28h] [rbp-140h]
  __int64 v41; // [rsp+30h] [rbp-138h]
  __int64 v42; // [rsp+38h] [rbp-130h]
  LARGE_INTEGER SyncQPCTime; // [rsp+40h] [rbp-128h]
  LARGE_INTEGER SyncGPUTime; // [rsp+48h] [rbp-120h]
  int v45; // [rsp+50h] [rbp-118h]
  struct DXGDEVICE *v46; // [rsp+60h] [rbp-108h] BYREF
  char v47; // [rsp+68h] [rbp-100h]
  int v48; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v49; // [rsp+78h] [rbp-F0h]
  char v50; // [rsp+80h] [rbp-E8h]
  struct DXGPROCESS *v51; // [rsp+88h] [rbp-E0h]
  __int64 v52; // [rsp+90h] [rbp-D8h]
  struct DXGDEVICE *v53[2]; // [rsp+98h] [rbp-D0h] BYREF
  _OWORD Destination[3]; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-90h]
  _QWORD v56[10]; // [rsp+E0h] [rbp-88h] BYREF

  v47 = a2;
  v48 = -1;
  v5 = 0;
  v49 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v50 = 1;
    v48 = 2028;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2028);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v48, 2028);
  v52 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      v51 = v11;
      if ( v11 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      v51 = v11;
      if ( v11 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v11 = v10;
  v51 = v10;
  if ( !v10 )
  {
    LastCompletedPresentIdDWM = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4513;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    v26 = v50 == 0;
    goto LABEL_45;
  }
LABEL_8:
  memset(Destination, 0, sizeof(Destination));
  v55 = 0LL;
  v12 = (struct _D3DKMT_GETDEVICESTATE *)Destination;
  if ( a2 )
  {
    v13 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v13 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v13, 0x38uLL);
    v11 = v51;
  }
  else
  {
    v12 = (struct _D3DKMT_GETDEVICESTATE *)a1;
  }
  if ( !a2 || v12->StateType != D3DKMT_DEVICESTATE_RESET )
  {
    v46 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v53, v12->hDevice, (struct _KTHREAD **)v11, &v46);
    if ( v46 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)v46 + 2) + 16LL);
      v53[1] = (struct DXGDEVICE *)v14;
      _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
      if ( *(_BYTE *)(v14 + 209)
        && ((v35 = v12->StateType, ((v35 - 1) & 0xFFFFFFFA) == 0) && v35 != 2
         || *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x20u
         && (v37 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v37) + 4742))
         && v12->StateType == D3DKMT_DEVICESTATE_PRESENT_DWM) )
      {
        StateType = v12->StateType;
        if ( *(_DWORD *)(v14 + 200) == 1 )
        {
          if ( StateType != 1 )
          {
            DeviceState = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDeviceState(
                            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v14 + 4712),
                            v51,
                            v46,
                            v12);
            goto LABEL_18;
          }
          if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x20u )
          {
LABEL_17:
            DeviceState = DXGDEVICE::GetDeviceExecutionState(v46, &v12->ExecutionState);
LABEL_18:
            LastCompletedPresentIdDWM = DeviceState;
            goto LABEL_19;
          }
          v12->PresentState.VidPnSourceId = 1;
          LastCompletedPresentIdDWM = v52;
        }
        else if ( StateType == 1 )
        {
          v12->PresentState.VidPnSourceId = 4;
          LastCompletedPresentIdDWM = v52;
        }
        else
        {
          LastCompletedPresentIdDWM = -1073741130;
        }
      }
      else
      {
        v17 = v12->StateType;
        if ( v17 == 1 )
        {
          goto LABEL_17;
        }
        v27 = v17 - 2;
        if ( v27 )
        {
          v28 = v27 - 2;
          if ( v28 )
          {
            v34 = v28 - 1;
            if ( v34 )
            {
              if ( v34 == 1 )
              {
                if ( *((_DWORD *)v46 + 152) == 1 )
                {
                  LastCompletedPresentIdDWM = VIDSCH_EXPORT::VidSchWaitForQueuedPresentLimit(
                                                *(VIDSCH_EXPORT **)(*((_QWORD *)v46 + 2) + 736LL),
                                                *((struct _VIDSCH_DEVICE **)v46 + 100),
                                                v12->PresentState.VidPnSourceId,
                                                0);
                  v12->PresentQueueState.bQueuedPresentLimitReached = 0;
                  if ( LastCompletedPresentIdDWM == -1071775486 )
                  {
                    LastCompletedPresentIdDWM = 0;
                    v12->PresentQueueState.bQueuedPresentLimitReached = 1;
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
            else if ( *((_DWORD *)v46 + 152) == 1 )
            {
              if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v46 + 2) + 16LL)) )
              {
                (*(void (__fastcall **)(_QWORD, D3DDDI_VIDEO_PRESENT_SOURCE_ID *))(*(_QWORD *)(*(_QWORD *)(v16 + 736)
                                                                                             + 8LL)
                                                                                 + 200LL))(
                  *(_QWORD *)(v15 + 800),
                  &v12->PresentState.VidPnSourceId);
              }
              else
              {
                v12->PageFaultState.FaultedPrimitiveAPISequenceNumber = -1LL;
                v12->PresentState.PresentStats.PresentCount = 0;
                v12->PresentState.PresentStats.PresentRefreshCount = -1;
                v12->PresentState.PresentStats.SyncRefreshCount = 0;
                v12->PresentState.PresentStats.SyncQPCTime.QuadPart = 0LL;
              }
              LastCompletedPresentIdDWM = v52;
            }
            else
            {
              LastCompletedPresentIdDWM = -1073741130;
            }
          }
          else if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v46 + 2) + 16LL) + 200LL) == 1 )
          {
            v29 = *((_QWORD *)v46 + 237);
            if ( v29 && v12->PresentState.VidPnSourceId >= *(_DWORD *)(*(_QWORD *)(v29 + 3168) + 96LL) )
            {
              LastCompletedPresentIdDWM = -1073741811;
              WdLogSingleEntry2(3LL, v12->PresentState.VidPnSourceId, -1073741811LL);
              WdLogGlobalForLineNumber = 4690;
            }
            else
            {
              memset(v56, 0, sizeof(v56));
              LastCompletedPresentIdDWM = DXGDEVICE::QueryLastCompletedPresentIdDWM(
                                            v46,
                                            v12->PresentState.VidPnSourceId,
                                            (struct _D3DKMT_PRESENT_STATS_DWM2 *)v56);
              v12->PresentState.PresentStats.PresentCount = HIDWORD(v56[0]);
              v12->PresentState.PresentStats.PresentRefreshCount = v56[1];
              v12->PresentStateDWM.PresentStatsDWM.PresentQPCTime.QuadPart = v56[2];
              v12->PresentState.PresentStats.SyncQPCTime.LowPart = v56[3];
              v12->PresentState.PresentStats.SyncGPUTime.QuadPart = v56[4];
              v12->PresentStateDWM.PresentStatsDWM.CustomPresentDuration = v56[5];
            }
          }
          else
          {
            LastCompletedPresentIdDWM = -1073741130;
          }
        }
        else if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v46 + 2) + 16LL) + 200LL) == 1 )
        {
          v38 = *((_QWORD *)v46 + 237);
          if ( !v38 || v12->PresentState.VidPnSourceId < *(_DWORD *)(*(_QWORD *)(v38 + 3168) + 96LL) )
          {
            DeviceState = DXGDEVICE::QueryLastCompletedPresentId(
                            v46,
                            v12->PresentState.VidPnSourceId,
                            &v12->PresentState.PresentStats);
            goto LABEL_18;
          }
          LastCompletedPresentIdDWM = -1073741811;
          WdLogSingleEntry2(3LL, v12->PresentState.VidPnSourceId, -1073741811LL);
          WdLogGlobalForLineNumber = 4665;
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
      v20 = v12->StateType;
      if ( v20 == 1 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(v39) = v12->ExecutionState;
          McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &DeviceStateEvent, v16, v46, v39);
        }
LABEL_23:
        if ( (LastCompletedPresentIdDWM & 0x80000000) == 0 && v47 )
        {
          if ( a1 + 56 < a1 || a1 + 56 > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *(_OWORD *)a1 = *(_OWORD *)&v12->hDevice;
          *(_OWORD *)(a1 + 16) = *(_OWORD *)(&v12->PresentQueueState + 1);
          *(_OWORD *)(a1 + 32) = *(_OWORD *)(&v12->PresentQueueState + 3);
          *(_QWORD *)(a1 + 48) = *((_QWORD *)&v12->PresentQueueState + 5);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 152));
        ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
        if ( v53[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v53[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v53[0] + 2), v53[0]);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
        if ( !v50 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return LastCompletedPresentIdDWM;
        }
LABEL_35:
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v48);
        return LastCompletedPresentIdDWM;
      }
      if ( v20 == 2 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
        {
          goto LABEL_23;
        }
        v45 = 0;
        SyncGPUTime = v12->PresentState.PresentStats.SyncGPUTime;
        SyncQPCTime = v12->PresentState.PresentStats.SyncQPCTime;
        SyncRefreshCount = v12->PresentState.PresentStats.SyncRefreshCount;
      }
      else
      {
        if ( v20 != 4 || (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
        {
          goto LABEL_23;
        }
        v45 = 1;
        SyncGPUTime.QuadPart = 0LL;
        SyncQPCTime = v12->PresentState.PresentStats.SyncGPUTime;
        SyncRefreshCount = v12->PresentState.PresentStats.SyncQPCTime.LowPart;
      }
      LODWORD(v42) = SyncRefreshCount;
      LODWORD(v41) = v12->PresentState.PresentStats.PresentRefreshCount;
      LODWORD(v40) = v12->PresentState.PresentStats.PresentCount;
      LODWORD(v39) = v12->ExecutionState;
      McTemplateK0pqqqqxxt_EtwWriteTransfer(
        1LL,
        v15,
        v16,
        v46,
        v39,
        v40,
        v41,
        v42,
        SyncQPCTime.QuadPart,
        SyncGPUTime.QuadPart,
        v45);
      goto LABEL_23;
    }
    LastCompletedPresentIdDWM = -1073741811;
    WdLogSingleEntry2(2LL, v12->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 4571;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v12->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v53[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v53[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v53[0] + 2), v53[0]);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    v26 = v50 == 0;
LABEL_45:
    if ( v26 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return LastCompletedPresentIdDWM;
    }
    goto LABEL_35;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v11 + 11) + 224LL))() )
  {
    v5 = 1;
  }
  *(_DWORD *)(a1 + 8) = v5;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v48);
  }
  return 0LL;
}
