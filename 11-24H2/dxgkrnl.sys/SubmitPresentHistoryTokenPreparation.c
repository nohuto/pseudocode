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
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  BOOL v16; // r12d
  struct _LUID v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int SwapChainBindingStatus; // eax
  int v21; // ebx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v29; // rdi
  struct DXGPROCESS *v30; // r12
  struct DXGGLOBAL *v31; // rax
  struct DXGGLOBAL *v32; // rbx
  void *v33; // rcx
  struct _DXGSHAREDSYNCOBJECT *v34; // rdi
  UINT64 FenceValue; // rax
  struct DXGADAPTER *v36; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  const char *v42; // rdx
  __int64 v43; // rcx
  NTSTATUS v44; // eax
  unsigned __int32 v45; // r13d
  const char *v46; // rdx
  const char *v47; // rdx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  const char *v51; // rdx
  PVOID Object; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+58h] [rbp-41h] BYREF
  struct DXGGLOBAL *v54; // [rsp+60h] [rbp-39h] BYREF
  char v55; // [rsp+68h] [rbp-31h]
  int v56; // [rsp+88h] [rbp-11h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v57; // [rsp+90h] [rbp-9h]
  struct DXGADAPTERSTOPRESETLOCKSHARED *v58; // [rsp+98h] [rbp-1h]
  struct COREDEVICEACCESS *v59; // [rsp+A0h] [rbp+7h]
  PVOID v60; // [rsp+F0h] [rbp+57h] BYREF
  PVOID v61; // [rsp+F8h] [rbp+5Fh]
  struct DXGADAPTER *v62; // [rsp+100h] [rbp+67h]

  v62 = a3;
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
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(v6 + 976), v11, v13);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 992));
  CurrentProcess = PsGetCurrentProcess(v12, v11);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  v16 = ProcessSessionId < *(_DWORD *)(v6 + 1008) && *(_QWORD *)(*(_QWORD *)(v6 + 1016) + 8LL * ProcessSessionId);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 992));
  ExReleasePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  KeLeaveCriticalRegion();
  v17 = *(struct _LUID *)((char *)a3 + 412);
  if ( *((_BYTE *)this + 16) )
  {
    v18 = *((_QWORD *)this + 1) + 136LL;
    *((_BYTE *)this + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v18, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 1));
  }
  if ( !*((_BYTE *)a2 + 32) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7802;
  }
  v19 = *((_QWORD *)a2 + 3);
  *((_BYTE *)a2 + 32) = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v19 + 184) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v19, *((const char **)a2 + 5));
  }
  *((_QWORD *)a2 + 5) = 0LL;
  if ( *((_BYTE *)a2 + 144) )
  {
    if ( !*((_BYTE *)a2 + 96) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v43 = *((_QWORD *)a2 + 11);
    *((_BYTE *)a2 + 96) = 0;
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v43 + 184) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v43, *((const char **)a2 + 13));
    }
    *((_QWORD *)a2 + 13) = 0LL;
  }
  if ( !Handle )
  {
LABEL_17:
    SwapChainBindingStatus = DxgkQuerySwapChainBindingStatus(v16, v17, a4);
    v21 = SwapChainBindingStatus;
    if ( SwapChainBindingStatus < 0 )
    {
      if ( SwapChainBindingStatus != -1071775733 && SwapChainBindingStatus != -1071775730 )
      {
        WdLogSingleEntry1(4LL, SwapChainBindingStatus);
        WdLogGlobalForLineNumber = 862;
      }
      goto LABEL_70;
    }
    v56 = -1073741823;
    v57 = a4;
    v58 = this;
    v59 = a2;
    if ( !a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 122;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pToken", 122LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( !*((_BYTE *)this + 16) )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 1) + 24LL));
      v22 = *((_QWORD *)this + 1);
      *(_QWORD *)this = -1LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v22 + 136), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 152));
      *((_BYTE *)this + 16) = 1;
    }
    if ( *((_BYTE *)a2 + 144) )
    {
      if ( *((_BYTE *)a2 + 96) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 72, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7687;
      }
      v38 = *((_QWORD *)a2 + 11);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v38 + 184) )
      {
        if ( !KeReadStateEvent((PRKEVENT)(v38 + 48)) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v39, &EventBlockThread, v40, 72);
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
        v41 = *((_QWORD *)a2 + 11);
        *((_BYTE *)a2 + 96) = 0;
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v41 + 184) )
        {
          DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v41, *((const char **)a2 + 13));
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
    v23 = *((_QWORD *)a2 + 3);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v23 + 184) )
    {
      if ( !KeReadStateEvent((PRKEVENT)(v23 + 48)) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventBlockThread, v25, 72);
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 3) + 48LL), Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 3), 0LL);
    }
    *((_QWORD *)a2 + 5) = 0LL;
    *((_BYTE *)a2 + 32) = 1;
    v26 = *(unsigned int *)(*((_QWORD *)a2 + 17) + 608LL);
    if ( (_DWORD)v26 != 1 )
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
      COREDEVICEACCESS::AcquireSharedUncheck(a2, v42);
      TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v56);
      return 3221226166LL;
    }
    v21 = 0;
    if ( a4->Model != D3DKMT_PM_REDIRECTED_FLIP || !*((_QWORD *)&a4->Token.SurfaceComplete + 16) )
    {
      return (unsigned int)v21;
    }
    v27 = PsGetCurrentProcess(v23, v26);
    ProcessDxgProcess = PsGetProcessDxgProcess(v27);
    v29 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
    {
      Current = DXGTHREAD::GetCurrent();
      if ( Current )
      {
        v30 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
        if ( v30 )
        {
          goto LABEL_34;
        }
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v30 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
        if ( v30 )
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
    v30 = v29;
LABEL_34:
    HandleInformation = 0LL;
    v31 = DXGGLOBAL::GetGlobal();
    v54 = v31;
    v55 = 0;
    if ( !v31 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3066;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
      v31 = 0LL;
    }
    if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)v31 + 75)) )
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
    v32 = v54;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*((PERESOURCE *)v32 + 75), 1u);
    v33 = (void *)*((_QWORD *)&a4->Token.SurfaceComplete + 16);
    v55 = 1;
    Object = 0LL;
    v21 = ObReferenceObjectByHandle(v33, 0x20000u, g_pDxgkSharedSyncObjectType, 1, &Object, &HandleInformation);
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(3LL, *((_QWORD *)&a4->Token.SurfaceComplete + 16));
      WdLogGlobalForLineNumber = 930;
    }
    else
    {
      v34 = (struct _DXGSHAREDSYNCOBJECT *)Object;
      FenceValue = *(_QWORD *)(*(_QWORD *)Object + 120LL);
      if ( FenceValue <= a4->Token.Flip.FenceValue )
      {
        FenceValue = a4->Token.Flip.FenceValue;
      }
      v36 = v62;
      *(_QWORD *)(*(_QWORD *)Object + 120LL) = FenceValue;
      *((_QWORD *)&a4->Token.SurfaceComplete + 16) = 0LL;
      if ( *((_BYTE *)v36 + 209) )
      {
        v21 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetRedirectedFlipFenceValue(
                (struct DXGADAPTER *)((char *)v36 + 4712),
                v30,
                v34,
                a4->Token.Flip.FenceValue);
        if ( v21 < 0 )
        {
          ObfDereferenceObject(v34);
          if ( v55 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v54);
          }
          TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v56);
          return (unsigned int)v21;
        }
      }
      ObfDereferenceObject(v34);
    }
    if ( v55 )
    {
      v55 = 0;
      ExReleaseResourceLite(*((PERESOURCE *)v54 + 75));
      KeLeaveCriticalRegion();
    }
    if ( v21 >= 0 )
    {
      return (unsigned int)v21;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(this);
    COREDEVICEACCESS::Release(a2);
    DxgkCancelSwapChainBinding(a4);
LABEL_70:
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v46);
    return (unsigned int)v21;
  }
  v60 = 0LL;
  v44 = ObReferenceObjectByHandle((HANDLE)Handle, 2u, (POBJECT_TYPE)ExSemaphoreObjectType, 1, &v60, 0LL);
  v45 = v44;
  v61 = v60;
  if ( v44 < 0 )
  {
    WdLogSingleEntry1(4LL, v44);
    WdLogGlobalForLineNumber = 817;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v47);
    return v45;
  }
  else
  {
    if ( !a6 )
    {
      Handle = -20000000LL;
      KeWaitForSingleObject(v60, Executive, 0, 1u, (PLARGE_INTEGER)&Handle);
LABEL_68:
      ObfDereferenceObject(v61);
      goto LABEL_17;
    }
    Handle = 0LL;
    if ( KeWaitForSingleObject(v60, Executive, 0, 1u, (PLARGE_INTEGER)&Handle) != STATUS_TIMEOUT )
    {
      goto LABEL_68;
    }
    ObfDereferenceObject(v61);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v51);
    return 3223191810LL;
  }
}
