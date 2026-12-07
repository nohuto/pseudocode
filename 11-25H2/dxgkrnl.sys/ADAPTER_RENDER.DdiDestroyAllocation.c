/*
 * XREFs of ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 * Callers:
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?ValidateMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiDestroyAllocation(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_DESTROYALLOCATION *a2,
        __int64 a3)
{
  __int64 v3; // rax
  int v4; // r13d
  char v5; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v12; // r14
  struct DXGPROCESS *v13; // rdi
  int v14; // r14d
  unsigned __int64 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  char v19; // al
  KIRQL CurrentIrql; // al
  __int64 v21; // r12
  struct DXGTHREAD *v22; // rdi
  struct DXGTHREAD *v23; // rax
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  const struct _DXGKARG_DESTROYALLOCATION *v28; // rdx
  const HANDLE *v29; // rcx
  HANDLE v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  bool v37; // zf
  __int64 v38; // rcx
  MOCKDRIVERSTATE *v39; // rcx
  KIRQL v40; // al
  PVOID BackTrace; // [rsp+50h] [rbp-89h] BYREF
  int v42; // [rsp+58h] [rbp-81h] BYREF
  __int64 v43; // [rsp+60h] [rbp-79h]
  char v44; // [rsp+68h] [rbp-71h]
  _DWORD v45[2]; // [rsp+70h] [rbp-69h] BYREF
  const HANDLE *pAllocationList; // [rsp+78h] [rbp-61h]
  char v47; // [rsp+80h] [rbp-59h]
  int v48; // [rsp+81h] [rbp-58h]
  __int16 v49; // [rsp+85h] [rbp-54h]
  char v50; // [rsp+87h] [rbp-52h]
  __int64 v51; // [rsp+88h] [rbp-51h]
  __int64 v52; // [rsp+90h] [rbp-49h]
  __int64 v53; // [rsp+98h] [rbp-41h]
  PVOID v54; // [rsp+A0h] [rbp-39h]
  char v55; // [rsp+A8h] [rbp-31h]
  int v56; // [rsp+A9h] [rbp-30h]
  __int16 v57; // [rsp+ADh] [rbp-2Ch]
  char v58; // [rsp+AFh] [rbp-2Ah]
  const struct _DXGKARG_DESTROYALLOCATION *v59; // [rsp+B0h] [rbp-29h]
  char v60[8]; // [rsp+B8h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-19h] BYREF

  v3 = *((_QWORD *)this + 2);
  v4 = 0;
  v5 = a3;
  v59 = a2;
  if ( *(_BYTE *)(v3 + 209) )
  {
    return 0LL;
  }
  v42 = -1;
  v43 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 5005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5005);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 5005);
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v12 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_6;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v13 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v13 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v13 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v13 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_6:
      v13 = v12;
    }
  }
  v14 = 0;
  v15 = (unsigned __int64 *)(((unsigned __int64)v13 + 152) & -(__int64)(v13 != 0LL));
  if ( v15
    && *(struct _KTHREAD **)((((unsigned __int64)v13 + 152) & -(__int64)(v13 != 0LL)) + 8) == KeGetCurrentThread() )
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
  if ( v13 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v13 + 152) & -(__int64)(v13 != 0LL)), 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(((unsigned __int64)v13 + 152) & -(__int64)(v13 != 0LL)), v16, v17);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v13 + 152) & -(__int64)(v13 != 0LL)), 0);
    }
    v4 = 2;
    *(_QWORD *)((((unsigned __int64)v13 + 152) & -(__int64)(v13 != 0LL)) + 8) = KeGetCurrentThread();
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  if ( !v5 )
  {
    v18 = *((_QWORD *)this + 2);
    if ( !*(_BYTE *)(v18 + 5024) || (v37 = *(_DWORD *)(v18 + 296) == 1, v19 = 1, !v37) )
    {
      v19 = 0;
    }
    if ( v19 )
    {
      v51 = 0LL;
      v45[1] = 0;
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v52 = 0LL;
      v53 = 0LL;
      v56 = 0;
      v57 = 0;
      v58 = 0;
      BackTrace = 0LL;
      RtlCaptureStackBackTrace(2u, 1u, &BackTrace, 0LL);
      v38 = *((_QWORD *)this + 2);
      v45[0] = a2->NumAllocations;
      pAllocationList = a2->pAllocationList;
      v39 = *(MOCKDRIVERSTATE **)(v38 + 5016);
      v54 = BackTrace;
      v47 = 0;
      LODWORD(v53) = 1;
      v55 = 1;
      MOCKDRIVERSTATE::ValidateMockDriverState(v39, 0, (const struct _MOCKDRIVERSTATE_VALIDATE_FBR *)v45);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v21 = CurrentIrql;
  v22 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v23 = DXGTHREAD::GetCurrent();
    v22 = v23;
    if ( v23 )
    {
      v14 = *((_DWORD *)v23 + 12);
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v60,
    *((struct DXGADAPTER **)this + 2));
  v24 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_DESTROYALLOCATION *))(*((_QWORD *)this + 2) + 480LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( v60[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v21 != KeGetCurrentIrql() )
  {
    v40 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v21, v40);
    WdLogGlobalForLineNumber = 436;
  }
  if ( v22 )
  {
    v26 = *((int *)v22 + 12);
    if ( (_DWORD)v26 != v14 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v22 + 12), v14, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v26, v25);
  v28 = v59;
  v27[3] = v24;
  v27[4] = v28->Flags.Value;
  v27[5] = v28->hResource;
  v27[6] = v28->NumAllocations;
  v29 = v28->pAllocationList;
  if ( v29 )
  {
    v30 = *v29;
  }
  else
  {
    v30 = 0LL;
  }
  v27[7] = v30;
  WdLogGlobalForLineNumber = 443;
  if ( (_DWORD)v24 )
  {
    WdLogSingleEntry1(2LL, v24);
    WdLogGlobalForLineNumber = 445;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v24,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v4 == 2 )
  {
    v15[1] = 0LL;
    ExReleasePushLockExclusiveEx(v15, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v42);
    }
  }
  return (unsigned int)v24;
}
