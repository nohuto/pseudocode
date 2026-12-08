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
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // r14
  struct DXGPROCESS *v11; // rdi
  int v12; // r14d
  unsigned __int64 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  char v17; // al
  KIRQL CurrentIrql; // al
  __int64 v19; // r12
  struct DXGTHREAD *v20; // rdi
  struct DXGTHREAD *v21; // rax
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  const struct _DXGKARG_DESTROYALLOCATION *v26; // rdx
  const HANDLE *v27; // rcx
  HANDLE v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  bool v35; // zf
  __int64 v36; // rcx
  MOCKDRIVERSTATE *v37; // rcx
  KIRQL v38; // al
  PVOID BackTrace; // [rsp+50h] [rbp-89h] BYREF
  int v40; // [rsp+58h] [rbp-81h] BYREF
  __int64 v41; // [rsp+60h] [rbp-79h]
  char v42; // [rsp+68h] [rbp-71h]
  _DWORD v43[2]; // [rsp+70h] [rbp-69h] BYREF
  const HANDLE *pAllocationList; // [rsp+78h] [rbp-61h]
  char v45; // [rsp+80h] [rbp-59h]
  int v46; // [rsp+81h] [rbp-58h]
  __int16 v47; // [rsp+85h] [rbp-54h]
  char v48; // [rsp+87h] [rbp-52h]
  __int64 v49; // [rsp+88h] [rbp-51h]
  __int64 v50; // [rsp+90h] [rbp-49h]
  __int64 v51; // [rsp+98h] [rbp-41h]
  PVOID v52; // [rsp+A0h] [rbp-39h]
  char v53; // [rsp+A8h] [rbp-31h]
  int v54; // [rsp+A9h] [rbp-30h]
  __int16 v55; // [rsp+ADh] [rbp-2Ch]
  char v56; // [rsp+AFh] [rbp-2Ah]
  const struct _DXGKARG_DESTROYALLOCATION *v57; // [rsp+B0h] [rbp-29h]
  char v58[8]; // [rsp+B8h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-19h] BYREF

  v3 = *((_QWORD *)this + 2);
  v4 = 0;
  v5 = a3;
  v57 = a2;
  if ( *(_BYTE *)(v3 + 209) )
  {
    return 0LL;
  }
  v40 = -1;
  v41 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 5005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5005);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 5005);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_6;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v11 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v11 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_6:
      v11 = v10;
    }
  }
  v12 = 0;
  v13 = (unsigned __int64 *)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL));
  if ( v13
    && *(struct _KTHREAD **)((((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)) + 8) == KeGetCurrentThread() )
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
  if ( v11 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)), 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)), v14, v15);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)), 0);
    }
    v4 = 2;
    *(_QWORD *)((((unsigned __int64)v11 + 152) & -(__int64)(v11 != 0LL)) + 8) = KeGetCurrentThread();
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  if ( !v5 )
  {
    v16 = *((_QWORD *)this + 2);
    if ( !*(_BYTE *)(v16 + 5024) || (v35 = *(_DWORD *)(v16 + 296) == 1, v17 = 1, !v35) )
    {
      v17 = 0;
    }
    if ( v17 )
    {
      v49 = 0LL;
      v43[1] = 0;
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v50 = 0LL;
      v51 = 0LL;
      v54 = 0;
      v55 = 0;
      v56 = 0;
      BackTrace = 0LL;
      RtlCaptureStackBackTrace(2u, 1u, &BackTrace, 0LL);
      v36 = *((_QWORD *)this + 2);
      v43[0] = a2->NumAllocations;
      pAllocationList = a2->pAllocationList;
      v37 = *(MOCKDRIVERSTATE **)(v36 + 5016);
      v52 = BackTrace;
      v45 = 0;
      LODWORD(v51) = 1;
      v53 = 1;
      MOCKDRIVERSTATE::ValidateMockDriverState(v37, 0, (const struct _MOCKDRIVERSTATE_VALIDATE_FBR *)v43);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v19 = CurrentIrql;
  v20 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v21 = DXGTHREAD::GetCurrent();
    v20 = v21;
    if ( v21 )
    {
      v12 = *((_DWORD *)v21 + 12);
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v58,
    *((struct DXGADAPTER **)this + 2));
  v22 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_DESTROYALLOCATION *))(*((_QWORD *)this + 2) + 480LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( v58[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v19 != KeGetCurrentIrql() )
  {
    v38 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v19, v38);
    WdLogGlobalForLineNumber = 436;
  }
  if ( v20 )
  {
    v24 = *((int *)v20 + 12);
    if ( (_DWORD)v24 != v12 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v20 + 12), v12, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v24, v23);
  v26 = v57;
  v25[3] = v22;
  v25[4] = v26->Flags.Value;
  v25[5] = v26->hResource;
  v25[6] = v26->NumAllocations;
  v27 = v26->pAllocationList;
  if ( v27 )
  {
    v28 = *v27;
  }
  else
  {
    v28 = 0LL;
  }
  v25[7] = v28;
  WdLogGlobalForLineNumber = 443;
  if ( (_DWORD)v22 )
  {
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 445;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v22,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v4 == 2 )
  {
    v13[1] = 0LL;
    ExReleasePushLockExclusiveEx(v13, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v40);
    }
  }
  return (unsigned int)v22;
}
