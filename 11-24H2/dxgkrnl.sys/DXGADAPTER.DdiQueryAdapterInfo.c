/*
 * XREFs of ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 * Callers:
 *     ?ConfigureSysMm@ADAPTER_RENDER@@QEAAJPEATSYSMM_IOMMU_STATE@@@Z
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 *     ?GetNodePerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_NODE_PERFDATA@@@Z
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?VmBusDdiQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoQueryAdapterInfoIntegratedDisplay
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiGetMonitorColorimetryOverride
 *     DpiQueryDisplayIDDescriptor
 *     DXGADAPTER_DdiQueryAdapterInfo
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?VmBusSendDdiQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiQueryAdapterInfo(DXGADAPTER *this, struct _DXGKARG_QUERYADAPTERINFO *a2, __int64 a3)
{
  int v3; // r12d
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rdi
  DXGPUSHLOCK *v8; // r15
  struct DXGGLOBAL *Global; // rax
  BOOL v10; // ecx
  KIRQL CurrentIrql; // al
  __int64 v12; // r13
  struct DXGTHREAD *v13; // rsi
  struct DXGTHREAD *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int AdapterInfo; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  KIRQL v22; // al
  int v23; // [rsp+50h] [rbp-39h]
  int v24; // [rsp+58h] [rbp-31h] BYREF
  __int64 v25; // [rsp+60h] [rbp-29h]
  char v26; // [rsp+68h] [rbp-21h]
  _BYTE v27[8]; // [rsp+70h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-11h] BYREF

  v24 = -1;
  v3 = 0;
  v25 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 5000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5000);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 5000);
  if ( *((_BYTE *)this + 209) )
  {
    AdapterInfo = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiQueryAdapterInfo((DXGADAPTER *)((char *)this + 4712), a2);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
    }
    return AdapterInfo;
  }
  else
  {
    Current = DXGPROCESS::GetCurrent();
    v23 = 0;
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
      v23 = 2;
    }
    if ( (a2->Flags.Value & 1) == 0 && v7 )
    {
      v10 = 1;
      if ( (*((_DWORD *)v7 + 102) & 0x100) == 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        if ( !*((_BYTE *)Global + 1659)
          || !(unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                                 (struct DXGGLOBAL *)((char *)Global + 1652),
                                 this) )
        {
          v10 = 0;
        }
      }
      a2->Flags.Value = v10 | a2->Flags.Value & 0xFFFFFFFE;
    }
    DXGADAPTER::AcquireDdiSync((__int64)this, 1);
    _InterlockedAdd((volatile signed __int32 *)this + 1213, 1u);
    CurrentIrql = KeGetCurrentIrql();
    v12 = CurrentIrql;
    v13 = 0LL;
    if ( CurrentIrql < 2u )
    {
      v14 = DXGTHREAD::GetCurrent();
      v13 = v14;
      if ( v14 )
      {
        v3 = *((_DWORD *)v14 + 12);
      }
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v27, this);
    v15 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_QUERYADAPTERINFO *))this + 57))(*((_QWORD *)this + 36), a2);
    if ( v27[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v12 != KeGetCurrentIrql() )
    {
      v22 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v12, v22);
      WdLogGlobalForLineNumber = 84;
    }
    if ( v13 && *((_DWORD *)v13 + 12) != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v13 + 12), v3, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1213);
    WdLogSingleEntry4(4LL, v15, a2->Type, a2->InputDataSize, a2->OutputDataSize);
    WdLogGlobalForLineNumber = 90;
    if ( (_DWORD)v15 != -1073741822 && (_DWORD)v15 != -1073741811 && (_DWORD)v15 != -1073741801 && (_DWORD)v15 )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 92;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned an invalid NTSTATUS code: 0x%I64x",
        v15,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::ReleaseDdiSync(this);
    if ( v23 == 2 )
    {
      *((_QWORD *)v8 + 1) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v8, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v24);
      }
    }
    return (unsigned int)v15;
  }
}
