/*
 * XREFs of ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?DxgkpAcquireTestLockForStopReset@@YAXXZ
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?FlushDeferredDestructions@ADAPTER_RENDER@@AEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@ADAPTER_DISPLAY@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 *     ?TdrCollectDbgInfoStage2@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchSetRecoveryThread@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@PEAU_KTHREAD@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::Reset(DXGADAPTER *this, struct _KTHREAD **a2)
{
  struct _KTHREAD *CurrentThread; // r13
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  BOOLEAN i; // al
  __int64 v9; // r8
  int FirstProfilerInterface; // eax
  __int64 v11; // rcx
  ADAPTER_RENDER *v12; // rcx
  struct _TDR_RECOVERY_CONTEXT *v13; // rdx
  DXGADAPTER **v14; // rcx
  __int64 v15; // r8
  __int64 v17; // [rsp+20h] [rbp-68h]
  char v18; // [rsp+90h] [rbp+8h] BYREF
  char v19; // [rsp+91h] [rbp+9h]
  LARGE_INTEGER Interval; // [rsp+98h] [rbp+10h] BYREF
  LARGE_INTEGER v21; // [rsp+A0h] [rbp+18h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8842;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTdrContext", 8842LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  DxgkpAcquireTestLockForStopReset();
  if ( !DXGADAPTER::IsDxgmms2(this) )
  {
    KeSetEvent((PRKEVENT)this + 131, 0, 0);
  }
  if ( !*((_QWORD *)this + 397) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8860;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"this->IsRenderAdapter()", 8860LL, 0LL, 0LL, 0LL, 0LL);
  }
  v19 = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v18);
  if ( !DXGADAPTER::IsDxgmms2(this) )
  {
    while ( 1 )
    {
      KeEnterCriticalRegion();
      if ( ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 17, 0) )
      {
        break;
      }
      KeLeaveCriticalRegion();
      ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 397), 4, 0xFFFFFFFFLL, 0);
      Interval.QuadPart = -100000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    *((_QWORD *)this + 18) = KeGetCurrentThread();
    if ( !KeResetEvent((PRKEVENT)this + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8987;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OldCoreAccess != 0", 8987LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v17) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v7, this, v17);
    }
    for ( i = ExAcquireResourceExclusiveLite(*((PERESOURCE *)this + 21), 0);
          !i;
          i = ExAcquireResourceExclusiveLite(*((PERESOURCE *)this + 21), 0) )
    {
      *((_DWORD *)this + 1241) = 2;
      FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
      v11 = *((_QWORD *)this + 397);
      *((_DWORD *)this + 1242) = FirstProfilerInterface;
      ADAPTER_RENDER::FlushScheduler(v11, 4, 0xFFFFFFFFLL, 0);
      v21.QuadPart = -100000LL;
      KeDelayExecutionThread(0, 0, &v21);
    }
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      LODWORD(v17) = 1;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &EventPostAcquireAdapterLock,
        v9,
        this,
        v17);
    }
    *((_DWORD *)this + 44) = 2;
    goto LABEL_45;
  }
  *((_QWORD *)this + 398) = CurrentThread;
  if ( CurrentThread == a2[363] )
  {
    goto LABEL_23;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
  *((_QWORD *)this + 18) = KeGetCurrentThread();
  if ( *((_DWORD *)this + 50) != 1 )
  {
    *((_QWORD *)this + 18) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
    KeLeaveCriticalRegion();
    goto LABEL_59;
  }
  if ( !KeResetEvent((PRKEVENT)this + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8895;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OldCoreAccess != 0", 8895LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( bTracingEnabled
    && (qword_14016A4C0 & 0x1000000) != 0
    && (qword_14016A4C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v17) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v5, this, v17);
  }
  DXGADAPTER::AcquireCoreResourceExclusiveWithTracking((__int64)this, 2, 0);
  if ( bTracingEnabled
    && (qword_14016A4C0 & 0x1000000) != 0
    && (qword_14016A4C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v17) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v6, this, v17);
  }
  *((_DWORD *)this + 44) = 2;
  if ( !a2[363] )
  {
LABEL_23:
    KeSetEvent((PRKEVENT)this + 131, 0, 0);
    VIDSCH_EXPORT::VidSchSetRecoveryThread(
      *(VIDSCH_EXPORT **)(*((_QWORD *)this + 397) + 736LL),
      *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)this + 397) + 744LL),
      *((struct _KTHREAD **)this + 398));
    DXGADAPTER::PrepareToReset(this, (struct _TDR_RECOVERY_CONTEXT *)a2);
    ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 397), 4, 0xFFFFFFFFLL, 0);
    ADAPTER_RENDER::FlushDeferredDestructions(*((DXGDEVICE ***)this + 397));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 397) + 760LL) + 8LL) + 1088LL))(*(_QWORD *)(*((_QWORD *)this + 397) + 768LL));
    if ( CurrentThread != a2[363] )
    {
      ADAPTER_RENDER::SuspendVidMmWorkerThread(*((ADAPTER_RENDER **)this + 397), 0, 0);
    }
    ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 397), 4, 0xFFFFFFFFLL, 0);
LABEL_45:
    ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 397), 4, 0xFFFFFFFFLL, 0);
    TdrCollectDbgInfoStage2((struct _TDR_RECOVERY_CONTEXT *)a2);
    v12 = (ADAPTER_RENDER *)*((_QWORD *)this + 397);
    *((_BYTE *)this + 3101) = 0;
    if ( (int)ADAPTER_RENDER::Reset(v12, (struct _TDR_RECOVERY_CONTEXT *)a2) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9031;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 9031LL, 0LL, 0LL, 0LL, 0LL);
    }
    v14 = (DXGADAPTER **)*((_QWORD *)this + 396);
    if ( v14 && (int)ADAPTER_DISPLAY::Reset(v14, v13) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9039;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 9039LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_QWORD *)this + 398) = 0LL;
    KeResetEvent((PRKEVENT)this + 131);
  }
  if ( !DXGADAPTER::IsDxgmms2(this) || a2[363] != CurrentThread )
  {
    *((_QWORD *)this + 18) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
    KeLeaveCriticalRegion();
    if ( bTracingEnabled
      && (qword_14016A4C0 & 0x1000000) != 0
      && (qword_14016A4C0 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventReleaseAdapterLock, v15, this);
    }
    ExReleaseResourceLite(*((PERESOURCE *)this + 21));
    KeSetEvent((PRKEVENT)this + 2, 0, 0);
  }
LABEL_59:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)&v18);
  ExReleasePushLockSharedEx(&PushLock, 0);
  return 0LL;
}
