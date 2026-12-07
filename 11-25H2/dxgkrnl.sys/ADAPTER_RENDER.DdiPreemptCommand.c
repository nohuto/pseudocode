/*
 * XREFs of ?DdiPreemptCommand@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PREEMPTCOMMAND@@@Z
 * Callers:
 *     ADAPTER_RENDER_DdiPreemptCommand
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiPreemptCommand(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_PREEMPTCOMMAND *a2,
        __int64 a3)
{
  struct DXGTHREAD *Current; // rax
  struct DXGTHREAD *v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  KIRQL CurrentIrql; // al
  __int64 v14; // r15
  struct DXGTHREAD *v15; // rbx
  struct DXGTHREAD *v16; // rax
  int v17; // esi
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  KIRQL v25; // al
  int v26; // [rsp+50h] [rbp-39h] BYREF
  struct DXGTHREAD *v27; // [rsp+58h] [rbp-31h]
  char v28; // [rsp+60h] [rbp-29h]
  _BYTE v29[8]; // [rsp+68h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-19h] BYREF

  v26 = -1;
  v27 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 5014;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5014);
    }
  }
  else
  {
    v28 = 0;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v27 = Current;
    v6 = Current;
    if ( Current )
    {
      if ( *((int *)Current + 13) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 201;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount >= 0", 201LL, 0LL, 0LL, 0LL, 0LL);
      }
      v7 = *((_DWORD *)v6 + 13);
      if ( !v7 )
      {
        *((_DWORD *)v6 + 14) = 5014;
      }
      *((_DWORD *)v6 + 13) = v7 + 1;
    }
  }
  v8 = *((_QWORD *)this + 2);
  v9 = *(_QWORD *)(v8 + 3176);
  if ( !v9
    || (v10 = *(_QWORD *)(v9 + 744)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v9 + 736) + 8LL) + 72LL))(v10)
    && *(struct _KTHREAD **)(v8 + 3184) != KeGetCurrentThread() )
  {
    if ( !KeReadStateEvent((PRKEVENT)(v8 + 256)) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventBlockThread, v12, 73);
      }
      KeWaitForSingleObject((PVOID)(v8 + 256), Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 280), 1u);
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v14 = CurrentIrql;
  v15 = 0LL;
  if ( CurrentIrql < 2u && (v16 = DXGTHREAD::GetCurrent(), (v15 = v16) != 0LL) )
  {
    v17 = *((_DWORD *)v16 + 12);
  }
  else
  {
    v17 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v29,
    *((struct DXGADAPTER **)this + 2));
  v18 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_PREEMPTCOMMAND *))(*((_QWORD *)this + 2) + 536LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  if ( v29[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v14 != KeGetCurrentIrql() )
  {
    v25 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v14, v25);
    WdLogGlobalForLineNumber = 1512;
  }
  if ( v15 )
  {
    v20 = *((int *)v15 + 12);
    if ( (_DWORD)v20 != v17 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v15 + 12), v17, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v20, v19);
  v21[3] = v18;
  v21[4] = a2->Flags.Value;
  v21[5] = a2->PreemptionFenceId;
  WdLogGlobalForLineNumber = 1517;
  if ( (_DWORD)v18 )
  {
    WdLogSingleEntry1(2LL, v18);
    WdLogGlobalForLineNumber = 1519;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v18,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v26);
  }
  return (unsigned int)v18;
}
