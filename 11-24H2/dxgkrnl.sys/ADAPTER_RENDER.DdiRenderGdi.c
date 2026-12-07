/*
 * XREFs of ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?EvaluateException@@YAJPEAU_EXCEPTION_POINTERS@@@Z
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

__int64 __fastcall ADAPTER_RENDER::DdiRenderGdi(ADAPTER_RENDER *this, void *a2, struct _DXGKARG_RENDERGDI *a3)
{
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER **v6; // r14
  KIRQL CurrentIrql; // r12
  struct DXGTHREAD *v8; // rdi
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  KIRQL v16; // al
  unsigned int v17; // [rsp+58h] [rbp-100h]
  int v19; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+78h] [rbp-E0h]
  char v21; // [rsp+80h] [rbp-D8h]
  ADAPTER_RENDER *v22; // [rsp+88h] [rbp-D0h]
  void *v23; // [rsp+90h] [rbp-C8h]
  struct _DXGKARG_RENDERGDI *v24; // [rsp+A0h] [rbp-B8h]
  char *v25; // [rsp+B0h] [rbp-A8h]
  _BYTE v26[24]; // [rsp+C0h] [rbp-98h] BYREF
  _BYTE v27[56]; // [rsp+D8h] [rbp-80h] BYREF

  v22 = this;
  v23 = a2;
  v24 = a3;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 5066;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5066);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 5066);
  Current = DXGPROCESS::GetCurrent();
  DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v26, Current);
  v6 = (struct DXGADAPTER **)((char *)this + 16);
  v25 = (char *)this + 16;
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v8 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v8 = DXGTHREAD::GetCurrent();
  }
  v9 = 0;
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 12);
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v27, *v6);
  v17 = (*((__int64 (__fastcall **)(void *, struct _DXGKARG_RENDERGDI *))*v6 + 116))(a2, a3);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v27);
  if ( CurrentIrql != KeGetCurrentIrql() )
  {
    v16 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, CurrentIrql, v16);
    WdLogGlobalForLineNumber = 3289;
  }
  if ( v8 )
  {
    v11 = *((int *)v8 + 12);
    if ( (_DWORD)v11 != v9 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v8 + 12), v9, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*v6 + 1213);
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v10);
  v12[3] = (int)v17;
  v12[4] = a2;
  v12[5] = a3->pDmaBuffer;
  v12[6] = a3->DmaSize;
  v12[7] = a3->pAllocationList;
  WdLogGlobalForLineNumber = 3296;
  if ( v17 != -1073741816
    && v17 != -1073741811
    && v17 != -1073741801
    && v17 != -1073741592
    && v17 != -1071775743
    && v17 != -1071775232
    && v17 )
  {
    WdLogSingleEntry1(2LL, (int)v17);
    WdLogGlobalForLineNumber = 3298;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      (int)v17,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*v6);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v19);
  }
  return v17;
}
