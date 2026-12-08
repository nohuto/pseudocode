/*
 * XREFs of ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     DxgkPresent
 *     DxgkPresentRedirected
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VmBusSendSetRedirectedFlipFenceValue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_DXGSHAREDSYNCOBJECT@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall SubmitPresentHistoryTokenPreparation(
        struct DXGADAPTERSTOPRESETLOCKSHARED *this,
        struct COREDEVICEACCESS *a2,
        struct DXGADAPTER *a3,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a4,
        __int64 Handle,
        bool a6)
{
  __int64 v6; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  BOOL v15; // r12d
  struct _LUID v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int SwapChainBindingStatus; // eax
  int v20; // ebx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v27; // rdi
  struct DXGPROCESS *v28; // r12
  struct DXGGLOBAL *v29; // rax
  struct DXGGLOBAL *v30; // rbx
  void *v31; // rcx
  struct _DXGSHAREDSYNCOBJECT *v32; // rdi
  UINT64 FenceValue; // rax
  struct DXGADAPTER *v34; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  const char *v40; // rdx
  __int64 v41; // rcx
  NTSTATUS v42; // eax
  unsigned __int32 v43; // r13d
  const char *v44; // rdx
  const char *v45; // rdx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  const char *v49; // rdx
  PVOID Object; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+58h] [rbp-41h] BYREF
  struct DXGGLOBAL *v52; // [rsp+60h] [rbp-39h] BYREF
  char v53; // [rsp+68h] [rbp-31h]
  int v54; // [rsp+88h] [rbp-11h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v55; // [rsp+90h] [rbp-9h]
  struct DXGADAPTERSTOPRESETLOCKSHARED *v56; // [rsp+98h] [rbp-1h]
  struct COREDEVICEACCESS *v57; // [rsp+A0h] [rbp+7h]
  PVOID v58; // [rsp+F0h] [rbp+57h] BYREF
  PVOID v59; // [rsp+F8h] [rbp+5Fh]
  struct DXGADAPTER *v60; // [rsp+100h] [rbp+67h]

  v60 = a3;
  v6 = *((_QWORD *)a3 + 397);
  if ( v6 != -976 && *(struct _KTHREAD **)(v6 + 984) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v6 + 976), 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(v6 + 976), v11, v12);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 992));
  CurrentProcess = PsGetCurrentProcess();
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  v15 = ProcessSessionId < *(_DWORD *)(v6 + 1008) && *(_QWORD *)(*(_QWORD *)(v6 + 1016) + 8LL * ProcessSessionId);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 992));
  ExReleasePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  KeLeaveCriticalRegion();
  v16 = *(struct _LUID *)((char *)a3 + 412);
  if ( *((_BYTE *)this + 16) )
  {
    v17 = *((_QWORD *)this + 1) + 136LL;
    *((_BYTE *)this + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v17, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 1));
  }
  if ( !*((_BYTE *)a2 + 32) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7802;
  }
  v18 = *((_QWORD *)a2 + 3);
  *((_BYTE *)a2 + 32) = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v18 + 184) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v18, *((const char **)a2 + 5));
  }
  *((_QWORD *)a2 + 5) = 0LL;
  if ( *((_BYTE *)a2 + 144) )
  {
    if ( !*((_BYTE *)a2 + 96) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v41 = *((_QWORD *)a2 + 11);
    *((_BYTE *)a2 + 96) = 0;
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v41 + 184) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v41, *((const char **)a2 + 13));
    }
    *((_QWORD *)a2 + 13) = 0LL;
  }
  if ( !Handle )
  {
LABEL_17:
    SwapChainBindingStatus = DxgkQuerySwapChainBindingStatus(v15, v16, a4);
    v20 = SwapChainBindingStatus;
    if ( SwapChainBindingStatus < 0 )
    {
      if ( SwapChainBindingStatus != -1071775733 && SwapChainBindingStatus != -1071775730 )
      {
        WdLogSingleEntry1(4LL, SwapChainBindingStatus);
        WdLogGlobalForLineNumber = 862;
      }
      goto LABEL_70;
    }
    v54 = -1073741823;
    v55 = a4;
    v56 = this;
    v57 = a2;
    if ( !a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 122;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pToken", 122LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( !*((_BYTE *)this + 16) )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 1) + 24LL));
      v21 = *((_QWORD *)this + 1);
      *(_QWORD *)this = -1LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v21 + 136), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 152));
      *((_BYTE *)this + 16) = 1;
    }
    if ( *((_BYTE *)a2 + 144) )
    {
      if ( *((_BYTE *)a2 + 96) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7687;
      }
      v36 = *((_QWORD *)a2 + 11);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v36 + 184) )
      {
        if ( !KeReadStateEvent((PRKEVENT)(v36 + 48)) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v37, &EventBlockThread, v38, 72);
          }
          KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 11) + 48LL), Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 11), 0LL);
      }
      *((_QWORD *)a2 + 13) = 0LL;
      *((_BYTE *)a2 + 96) = 1;
      if ( *(_DWORD *)(*((_QWORD *)a2 + 11) + 200LL) != 1 )
      {
        if ( !*((_BYTE *)a2 + 96) )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7802;
        }
        v39 = *((_QWORD *)a2 + 11);
        *((_BYTE *)a2 + 96) = 0;
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v39 + 184) )
        {
          DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v39, *((const char **)a2 + 13));
        }
        *((_QWORD *)a2 + 13) = 0LL;
        goto LABEL_58;
      }
    }
    if ( *((_BYTE *)a2 + 32) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v22 = *((_QWORD *)a2 + 3);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v22 + 184) )
    {
      if ( !KeReadStateEvent((PRKEVENT)(v22 + 48)) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventBlockThread, v24, 72);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 3) + 48LL), Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 3), 0LL);
    }
    *((_QWORD *)a2 + 5) = 0LL;
    *((_BYTE *)a2 + 32) = 1;
    if ( *(_DWORD *)(*((_QWORD *)a2 + 17) + 608LL) != 1 )
    {
      COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 8));
      if ( *((_BYTE *)a2 + 144) )
      {
        COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 72));
      }
LABEL_58:
      WdLogSingleEntry1(2LL, -1073741130LL);
      WdLogGlobalForLineNumber = 878;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire shared code device acess, returning 0x%I64x",
        -1073741130LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::AcquireSharedUncheck(a2, v40);
      TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v54);
      return 3221226166LL;
    }
    v20 = 0;
    if ( a4->Model != D3DKMT_PM_REDIRECTED_FLIP || !*((_QWORD *)&a4->Token.SurfaceComplete + 16) )
    {
      return (unsigned int)v20;
    }
    v25 = PsGetCurrentProcess();
    ProcessDxgProcess = PsGetProcessDxgProcess(v25);
    v27 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
    {
      Current = DXGTHREAD::GetCurrent();
      if ( Current )
      {
        v28 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
        if ( v28 )
        {
          goto LABEL_34;
        }
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v28 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
        if ( v28 )
        {
          goto LABEL_34;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3012;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          3012LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v28 = v27;
LABEL_34:
    HandleInformation = 0LL;
    v29 = DXGGLOBAL::GetGlobal();
    v52 = v29;
    v53 = 0;
    if ( !v29 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3066;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
      v29 = 0LL;
    }
    if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)v29 + 75)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3071;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
        3071LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v30 = v52;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*((PERESOURCE *)v30 + 75), 1u);
    v31 = (void *)*((_QWORD *)&a4->Token.SurfaceComplete + 16);
    v53 = 1;
    Object = 0LL;
    v20 = ObReferenceObjectByHandle(v31, 0x20000u, g_pDxgkSharedSyncObjectType, 1, &Object, &HandleInformation);
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(3LL, *((_QWORD *)&a4->Token.SurfaceComplete + 16));
      WdLogGlobalForLineNumber = 930;
    }
    else
    {
      v32 = (struct _DXGSHAREDSYNCOBJECT *)Object;
      FenceValue = *(_QWORD *)(*(_QWORD *)Object + 120LL);
      if ( FenceValue <= a4->Token.Flip.FenceValue )
      {
        FenceValue = a4->Token.Flip.FenceValue;
      }
      v34 = v60;
      *(_QWORD *)(*(_QWORD *)Object + 120LL) = FenceValue;
      *((_QWORD *)&a4->Token.SurfaceComplete + 16) = 0LL;
      if ( *((_BYTE *)v34 + 209) )
      {
        v20 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetRedirectedFlipFenceValue(
                (struct DXGADAPTER *)((char *)v34 + 4712),
                v28,
                v32,
                a4->Token.Flip.FenceValue);
        if ( v20 < 0 )
        {
          ObfDereferenceObject(v32);
          if ( v53 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v52);
          }
          TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v54);
          return (unsigned int)v20;
        }
      }
      ObfDereferenceObject(v32);
    }
    if ( v53 )
    {
      v53 = 0;
      ExReleaseResourceLite(*((PERESOURCE *)v52 + 75));
      KeLeaveCriticalRegion();
    }
    if ( v20 >= 0 )
    {
      return (unsigned int)v20;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(this);
    COREDEVICEACCESS::Release(a2);
    DxgkCancelSwapChainBinding(a4);
LABEL_70:
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v44);
    return (unsigned int)v20;
  }
  v58 = 0LL;
  v42 = ObReferenceObjectByHandle((HANDLE)Handle, 2u, (POBJECT_TYPE)ExSemaphoreObjectType, 1, &v58, 0LL);
  v43 = v42;
  v59 = v58;
  if ( v42 < 0 )
  {
    WdLogSingleEntry1(4LL, v42);
    WdLogGlobalForLineNumber = 817;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v45);
    return v43;
  }
  else
  {
    if ( !a6 )
    {
      Handle = -20000000LL;
      KeWaitForSingleObject(v58, Executive, 0, 1u, (PLARGE_INTEGER)&Handle);
LABEL_68:
      ObfDereferenceObject(v59);
      goto LABEL_17;
    }
    Handle = 0LL;
    if ( KeWaitForSingleObject(v58, Executive, 0, 1u, (PLARGE_INTEGER)&Handle) != STATUS_TIMEOUT )
    {
      goto LABEL_68;
    }
    ObfDereferenceObject(v59);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v49);
    return 3223191810LL;
  }
}
