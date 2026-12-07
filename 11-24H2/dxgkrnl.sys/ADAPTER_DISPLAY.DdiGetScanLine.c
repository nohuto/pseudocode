/*
 * XREFs of ?DdiGetScanLine@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 * Callers:
 *     ?DodGetScanLine@ADAPTER_DISPLAY@@QEAAJIPEAU_DXGKARG_GETSCANLINE@@@Z
 *     DxgkGetScanLine
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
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

__int64 __fastcall ADAPTER_DISPLAY::DdiGetScanLine(ADAPTER_DISPLAY *this, struct _DXGKARG_GETSCANLINE *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rsi
  struct DXGPROCESS *v10; // rdi
  int v11; // r13d
  unsigned __int64 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  KIRQL CurrentIrql; // al
  __int64 v16; // r12
  struct DXGTHREAD *v17; // rdi
  struct DXGTHREAD *v18; // rax
  int v19; // esi
  __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  struct _DXGKARG_GETSCANLINE *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  KIRQL v31; // al
  int v32; // [rsp+50h] [rbp-39h] BYREF
  __int64 v33; // [rsp+58h] [rbp-31h]
  char v34; // [rsp+60h] [rbp-29h]
  struct _DXGKARG_GETSCANLINE *v35; // [rsp+68h] [rbp-21h]
  _BYTE v36[8]; // [rsp+70h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-11h] BYREF

  v32 = -1;
  v35 = a2;
  v33 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 5036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5036);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 5036);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v10 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v10 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v10 = v9;
LABEL_8:
  v11 = 0;
  v12 = (unsigned __int64 *)(((unsigned __int64)v10 + 152) & -(__int64)(v10 != 0LL));
  if ( v12
    && *(struct _KTHREAD **)((((unsigned __int64)v10 + 152) & -(__int64)(v10 != 0LL)) + 8) == KeGetCurrentThread() )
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
  if ( v10 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v10 + 152) & -(__int64)(v10 != 0LL)), 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(((unsigned __int64)v10 + 152) & -(__int64)(v10 != 0LL)), v13, v14);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(((unsigned __int64)v10 + 152) & -(__int64)(v10 != 0LL)), 0);
    }
    v11 = 2;
    *(_QWORD *)((((unsigned __int64)v10 + 152) & -(__int64)(v10 != 0LL)) + 8) = KeGetCurrentThread();
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v16 = CurrentIrql;
  v17 = 0LL;
  if ( CurrentIrql < 2u && (v18 = DXGTHREAD::GetCurrent(), (v17 = v18) != 0LL) )
  {
    v19 = *((_DWORD *)v18 + 12);
  }
  else
  {
    v19 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v36,
    *((struct DXGADAPTER **)this + 2));
  v20 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_GETSCANLINE *))(*((_QWORD *)this + 2) + 680LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( v36[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v16 != KeGetCurrentIrql() )
  {
    v31 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v16, v31);
    WdLogGlobalForLineNumber = 2912;
  }
  if ( v17 )
  {
    v22 = *((int *)v17 + 12);
    if ( (_DWORD)v22 != v19 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v17 + 12), v19, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v22, v21);
  v23[3] = v20;
  v24 = v35;
  v23[4] = *(_QWORD *)(*((_QWORD *)this + 2) + 288LL);
  v23[5] = v24->ScanLine;
  WdLogGlobalForLineNumber = 2917;
  if ( (_DWORD)v20 )
  {
    WdLogSingleEntry1(2LL, v20);
    WdLogGlobalForLineNumber = 2919;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v11 == 2 )
  {
    v12[1] = 0LL;
    ExReleasePushLockExclusiveEx(v12, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v32);
  }
  return (unsigned int)v20;
}
