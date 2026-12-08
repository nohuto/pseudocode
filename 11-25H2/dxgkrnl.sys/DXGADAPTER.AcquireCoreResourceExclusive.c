/*
 * XREFs of ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 *     ?IommuBeginExclusiveAccess@ADAPTER_RENDER@@CAXPEAUSYSMM_ADAPTER@@PEAX@Z
 * Callees:
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?AcquireDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Flush@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?FlushAllDevice@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEBDPEAU_EPROCESS@@@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     DpiEnableD3Requests
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::AcquireCoreResourceExclusive(__int64 a1, int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // r8
  int FirstProfilerInterface; // eax
  __int64 v9; // r8
  bool v10; // zf
  DXGGLOBAL *v11; // rbx
  struct _EPROCESS *v12; // rax
  DXGGLOBAL *v13; // rbx
  struct _EPROCESS *v14; // rax
  __int64 v15; // r8
  char v16; // r15
  __int64 v17; // r8
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v19; // r15
  int v20; // r12d
  DXGGLOBAL *Global; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  char v23; // dl
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-58h]
  char v29; // [rsp+88h] [rbp+10h]

  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 4139;
  }
  if ( a2 == 3 )
  {
    KeEnterCriticalRegion();
    Current = DXGPROCESS::GetCurrent();
    v19 = Current;
    v20 = a3 & 2;
    if ( v20 )
    {
      if ( !Current )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4201;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 4201LL, 0LL, 0LL, 0LL, 0LL);
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v19 + 27, 0);
      *((_QWORD *)v19 + 28) = KeGetCurrentThread();
      DXGPROCESS::AcquireDeviceLockForAllDevices((struct _KTHREAD **)v19, (struct DXGADAPTER *)a1);
      v27 = *(_QWORD *)(a1 + 3176);
      if ( v27 && *(_QWORD *)(v27 + 744) )
      {
        DXGPROCESS::FlushAllDevice((struct _KTHREAD **)v19, (const struct DXGADAPTER *)a1);
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
    DXGGLOBAL::StartCoreDripsBlockerTracking(Global, *(_QWORD *)(a1 + 232), 0LL, CurrentProcess);
    v23 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    v29 = v23;
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v28) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v24, a1, v28);
      v23 = v29;
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, 3, v23 != 0);
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v28) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v25, a1, v28);
    }
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      DpiEnableD3Requests(*(_QWORD *)(a1 + 216));
    }
    v26 = *(_QWORD *)(a1 + 3176);
    if ( v26 && *(_QWORD *)(v26 + 744) )
    {
      if ( *(_BYTE *)(v26 + 752) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4244;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"this->GetRenderCore()->m_bSchedulerSuspendedByAcquireCoreResource == FALSE",
          4244LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)ADAPTER_RENDER::SuspendScheduler(*(DXGADAPTER ***)(a1 + 3176), 0, 0LL) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4246;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NT_SUCCESS(SchedulerStatus)",
          4246LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 3176) + 752LL) = 1;
    }
    if ( !*(_QWORD *)(a1 + 3176) )
    {
      ADAPTER_DISPLAY::Flush(*(ADAPTER_DISPLAY **)(a1 + 3168));
    }
    if ( v20 )
    {
      DXGPROCESS::ReleaseDeviceLockForAllDevices((struct _KTHREAD **)v19, (struct DXGADAPTER *)a1);
      *((_QWORD *)v19 + 28) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v19 + 27, 0);
      KeLeaveCriticalRegion();
    }
    goto LABEL_13;
  }
  KeEnterCriticalRegion();
  if ( (a3 & 1) == 0 )
  {
    v13 = DXGGLOBAL::GetGlobal();
    v14 = (struct _EPROCESS *)PsGetCurrentProcess();
    DXGGLOBAL::StartCoreDripsBlockerTracking(v13, *(_QWORD *)(a1 + 232), 0LL, v14);
    v16 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v28) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v15, a1, v28);
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, a2, v16 != 0);
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v28) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v17, a1, v28);
    }
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      DpiEnableD3Requests(*(_QWORD *)(a1 + 216));
    }
    goto LABEL_11;
  }
  if ( bTracingEnabled
    && (qword_14016A4C0 & 0x1000000) != 0
    && (qword_14016A4C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v28) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v6, a1, v28);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 168), 0);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    *(_DWORD *)(a1 + 4964) = a2;
    FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
    v10 = bTracingEnabled == 0;
    *(_DWORD *)(a1 + 4968) = FirstProfilerInterface;
    if ( !v10
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v28) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v9, a1, v28);
    }
    v11 = DXGGLOBAL::GetGlobal();
    v12 = (struct _EPROCESS *)PsGetCurrentProcess();
    DXGGLOBAL::StartCoreDripsBlockerTracking(v11, *(_QWORD *)(a1 + 232), 0LL, v12);
LABEL_11:
    if ( !*(_QWORD *)(a1 + 3176) )
    {
      ADAPTER_DISPLAY::Flush(*(ADAPTER_DISPLAY **)(a1 + 3168));
    }
LABEL_13:
    *(_DWORD *)(a1 + 176) = a2;
    return;
  }
  if ( bTracingEnabled
    && (qword_14016A4C0 & 0x1000000) != 0
    && (qword_14016A4C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v28) = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v7, a1, v28);
  }
  KeLeaveCriticalRegion();
}
