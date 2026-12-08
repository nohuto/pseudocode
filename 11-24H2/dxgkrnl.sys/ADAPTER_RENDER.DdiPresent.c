/*
 * XREFs of ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiPresent(ADAPTER_RENDER *this, void *a2, struct _DXGKARG_PRESENT *a3)
{
  int v3; // r15d
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v8; // rdi
  struct DXGPROCESS *v9; // rsi
  struct _KTHREAD **v10; // rbx
  int v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // r8
  KIRQL CurrentIrql; // al
  __int64 v15; // r12
  struct DXGTHREAD *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  void *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  KIRQL v28; // al
  struct DXGTHREAD *DxgThread; // [rsp+50h] [rbp-A8h] BYREF
  void *v30; // [rsp+58h] [rbp-A0h]
  int v31; // [rsp+60h] [rbp-98h] BYREF
  __int64 v32; // [rsp+68h] [rbp-90h]
  char v33; // [rsp+70h] [rbp-88h]
  _BYTE v34[8]; // [rsp+78h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-78h] BYREF

  v3 = 0;
  v30 = a2;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 5031;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5031);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 5031);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v9 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v9 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v9 = v8;
    }
  }
  v10 = (struct _KTHREAD **)((char *)v9 + 152);
  v11 = 0;
  if ( !v9 )
  {
    v10 = 0LL;
  }
  if ( v10 && v10[1] == KeGetCurrentThread() )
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
  if ( v9 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v10, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v10, v12, v13);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v10, 0);
    }
    v11 = 2;
    v10[1] = KeGetCurrentThread();
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v15 = CurrentIrql;
  v16 = 0LL;
  if ( CurrentIrql < 2u )
  {
    DxgThread = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0 )
    {
      v16 = DxgThread;
      if ( DxgThread || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v16 = DxgThread) != 0LL) )
      {
        v3 = *((_DWORD *)v16 + 12);
      }
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v34,
    *((struct DXGADAPTER **)this + 2));
  v17 = (*(int (__fastcall **)(void *, struct _DXGKARG_PRESENT *))(*((_QWORD *)this + 2) + 744LL))(v30, a3);
  if ( v34[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v15 != KeGetCurrentIrql() )
  {
    v28 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v15, v28);
    WdLogGlobalForLineNumber = 3146;
  }
  if ( v16 )
  {
    v19 = *((int *)v16 + 12);
    if ( (_DWORD)v19 != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v16 + 12), v3, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v18);
  v21 = v30;
  v20[3] = v17;
  v20[4] = v21;
  v20[5] = a3->SubRectCnt;
  v20[6] = a3->pDmaBuffer;
  v20[7] = a3->DmaSize;
  WdLogGlobalForLineNumber = 3153;
  if ( (_DWORD)v17 )
  {
    if ( (int)v17 > -1073741670 )
    {
      if ( (_DWORD)v17 == -1071775743 || (_DWORD)v17 == -1071775736 || (_DWORD)v17 == -1071775232 )
      {
        goto LABEL_27;
      }
    }
    else if ( (_DWORD)v17 == -1073741670
           || (_DWORD)v17 == -1073741816
           || (_DWORD)v17 == -1073741801
           || (_DWORD)v17 == -1073741795
           || (_DWORD)v17 == -1073741674 )
    {
      goto LABEL_27;
    }
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 3155;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_27:
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v11 == 2 )
  {
    v10[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v10, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v31);
  }
  return (unsigned int)v17;
}
