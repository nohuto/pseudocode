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
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct _EPROCESS *v14; // rax
  DXGGLOBAL *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _EPROCESS *v18; // rax
  __int64 v19; // r8
  char v20; // r15
  __int64 v21; // r8
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v23; // r15
  int v24; // r12d
  DXGGLOBAL *Global; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  char v29; // dl
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-58h]
  char v35; // [rsp+88h] [rbp+10h]

  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 4139;
  }
  if ( a2 == 3 )
  {
    KeEnterCriticalRegion();
    Current = DXGPROCESS::GetCurrent();
    v23 = Current;
    v24 = a3 & 2;
    if ( v24 )
    {
      if ( !Current )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4201;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 4201LL, 0LL, 0LL, 0LL, 0LL);
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v23 + 27, 0);
      *((_QWORD *)v23 + 28) = KeGetCurrentThread();
      DXGPROCESS::AcquireDeviceLockForAllDevices((struct _KTHREAD **)v23, (struct DXGADAPTER *)a1);
      v33 = *(_QWORD *)(a1 + 3176);
      if ( v33 && *(_QWORD *)(v33 + 744) )
      {
        DXGPROCESS::FlushAllDevice((struct _KTHREAD **)v23, (const struct DXGADAPTER *)a1);
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v27, v26);
    DXGGLOBAL::StartCoreDripsBlockerTracking(Global, *(_QWORD *)(a1 + 232), 0LL, CurrentProcess);
    v29 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    v35 = v29;
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v34) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v30, a1, v34);
      v29 = v35;
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, 3, v29 != 0);
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v34) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v31, a1, v34);
    }
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      DpiEnableD3Requests(*(_QWORD *)(a1 + 216));
    }
    v32 = *(_QWORD *)(a1 + 3176);
    if ( v32 && *(_QWORD *)(v32 + 744) )
    {
      if ( *(_BYTE *)(v32 + 752) )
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
    if ( v24 )
    {
      DXGPROCESS::ReleaseDeviceLockForAllDevices((struct _KTHREAD **)v23, (struct DXGADAPTER *)a1);
      *((_QWORD *)v23 + 28) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v23 + 27, 0);
      KeLeaveCriticalRegion();
    }
    goto LABEL_13;
  }
  KeEnterCriticalRegion();
  if ( (a3 & 1) == 0 )
  {
    v15 = DXGGLOBAL::GetGlobal();
    v18 = (struct _EPROCESS *)PsGetCurrentProcess(v17, v16);
    DXGGLOBAL::StartCoreDripsBlockerTracking(v15, *(_QWORD *)(a1 + 232), 0LL, v18);
    v20 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v34) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v19, a1, v34);
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, a2, v20 != 0);
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v34) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v21, a1, v34);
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
    LODWORD(v34) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v6, a1, v34);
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
      LODWORD(v34) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v9, a1, v34);
    }
    v11 = DXGGLOBAL::GetGlobal();
    v14 = (struct _EPROCESS *)PsGetCurrentProcess(v13, v12);
    DXGGLOBAL::StartCoreDripsBlockerTracking(v11, *(_QWORD *)(a1 + 232), 0LL, v14);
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
    LODWORD(v34) = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v7, a1, v34);
  }
  KeLeaveCriticalRegion();
}
