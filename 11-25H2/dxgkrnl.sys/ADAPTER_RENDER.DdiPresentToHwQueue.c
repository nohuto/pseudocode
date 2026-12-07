/*
 * XREFs of ?DdiPresentToHwQueue@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 * Callers:
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiPresentToHwQueue(ADAPTER_RENDER *this, void *a2, struct _DXGKARG_PRESENT *a3)
{
  int v3; // r15d
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rbx
  DXGPUSHLOCK *v8; // rdi
  KIRQL CurrentIrql; // al
  __int64 v10; // r12
  struct DXGTHREAD *v11; // rsi
  struct DXGTHREAD *v12; // rax
  __int64 (__fastcall *v13)(void *, struct _DXGKARG_PRESENT *); // rax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  KIRQL v21; // al
  int v22; // [rsp+50h] [rbp-49h]
  int v24; // [rsp+60h] [rbp-39h] BYREF
  __int64 v25; // [rsp+68h] [rbp-31h]
  char v26; // [rsp+70h] [rbp-29h]
  _BYTE v27[8]; // [rsp+78h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-19h] BYREF

  v24 = -1;
  v3 = 0;
  v25 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 5135;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5135);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 5135);
  Current = DXGPROCESS::GetCurrent();
  v22 = 0;
  v7 = Current;
  v8 = (DXGPUSHLOCK *)(((unsigned __int64)Current + 152) & -(__int64)(Current != 0LL));
  if ( v8
    && *(struct _KTHREAD **)((((unsigned __int64)Current + 152) & -(__int64)(Current != 0LL)) + 8) == KeGetCurrentThread() )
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
  if ( v7 )
  {
    DXGPUSHLOCK::AcquireExclusive(v8);
    v22 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v10 = CurrentIrql;
  v11 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v12 = DXGTHREAD::GetCurrent();
    v11 = v12;
    if ( v12 )
    {
      v3 = *((_DWORD *)v12 + 12);
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v27,
    *((struct DXGADAPTER **)this + 2));
  v13 = *(__int64 (__fastcall **)(void *, struct _DXGKARG_PRESENT *))(*((_QWORD *)this + 2) + 1352LL);
  if ( v13 )
  {
    v14 = v13(a2, a3);
  }
  else
  {
    v14 = -1073741822;
  }
  if ( v27[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v10 != KeGetCurrentIrql() )
  {
    v21 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v10, v21);
    WdLogGlobalForLineNumber = 3194;
  }
  if ( v11 )
  {
    v16 = *((int *)v11 + 12);
    if ( (_DWORD)v16 != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v11 + 12), v3, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15);
  v17[3] = v14;
  v17[4] = a2;
  v17[5] = a3->SubRectCnt;
  v17[6] = a3->pDmaBuffer;
  v17[7] = a3->DmaSize;
  WdLogGlobalForLineNumber = 3201;
  if ( v14 > -1073741670 )
  {
    if ( v14 == -1071775743 || v14 == -1071775736 || v14 == -1071775232 || !v14 )
    {
      goto LABEL_25;
    }
LABEL_40:
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 3203;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_25;
  }
  if ( v14 != -1073741670
    && v14 != -1073741822
    && v14 != -1073741816
    && v14 != -1073741801
    && v14 != -1073741795
    && v14 != -1073741674 )
  {
    goto LABEL_40;
  }
LABEL_25:
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v22 == 2 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v8, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v24);
  }
  return (unsigned int)v14;
}
