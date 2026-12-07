/*
 * XREFs of DxgkUpdateAllocationProperty
 * Callers:
 *     ?VmBusUpdateAllocationProperty@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DdiValidateUpdateAllocationProperty@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_VALIDATEUPDATEALLOCPROPERTY@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VmBusSendUpdateAllocationProperty@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBVDXGPROCESS@@PEBVDXGPAGINGQUEUE@@PEBVDXGALLOCATION@@PEAUD3DDDI_UPDATEALLOCPROPERTY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkUpdateAllocationProperty(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // r14
  const wchar_t *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // zf
  struct D3DDDI_UPDATEALLOCPROPERTY *v9; // rbx
  const volatile void *v10; // rdx
  unsigned int PropertyMaskValue; // eax
  struct DXGPAGINGQUEUE *v12; // r13
  __int64 v13; // rsi
  __int64 v14; // r9
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // r8
  ADAPTER_RENDER *v20; // r9
  _QWORD *v21; // r8
  __int64 v22; // rbx
  const wchar_t *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  int updated; // eax
  __int64 v27; // r12
  int v28; // eax
  __int64 v29; // r14
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // esi
  _QWORD *v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  char CurrentThreadPreviousMode; // [rsp+50h] [rbp-178h]
  int v37; // [rsp+58h] [rbp-170h] BYREF
  __int64 v38; // [rsp+60h] [rbp-168h]
  char v39; // [rsp+68h] [rbp-160h]
  struct DXGALLOCATION *v40; // [rsp+70h] [rbp-158h] BYREF
  _BYTE v41[8]; // [rsp+78h] [rbp-150h] BYREF
  _BYTE v42[16]; // [rsp+80h] [rbp-148h] BYREF
  struct DXGPAGINGQUEUE *v43[2]; // [rsp+90h] [rbp-138h] BYREF
  _DXGKARG_VALIDATEUPDATEALLOCPROPERTY v44; // [rsp+A0h] [rbp-128h] BYREF
  _DWORD v45[4]; // [rsp+B8h] [rbp-110h] BYREF
  _OWORD Destination[2]; // [rsp+C8h] [rbp-100h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-E0h]
  _BYTE v48[160]; // [rsp+F0h] [rbp-D8h] BYREF

  v37 = -1;
  v38 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2132;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2132);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 2132);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1008;
    v5 = L"Invalid process context, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v5, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_8:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    v8 = v39 == 0;
LABEL_43:
    if ( !v8 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v37);
    }
    return 3221225485LL;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  memset(Destination, 0, sizeof(Destination));
  v47 = 0LL;
  v9 = (struct D3DDDI_UPDATEALLOCPROPERTY *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v10 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v10 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v10, 0x28uLL);
  }
  else
  {
    v9 = (struct D3DDDI_UPDATEALLOCPROPERTY *)a1;
  }
  PropertyMaskValue = v9->PropertyMaskValue;
  if ( PropertyMaskValue >= 0x10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1044;
    v5 = L"Invalid use of reserve, returning 0x%I64x";
    goto LABEL_7;
  }
  if ( !PropertyMaskValue )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1052;
    v5 = L"Invalid use of property mask. Must set at least one property, returning 0x%I64x";
    goto LABEL_7;
  }
  v43[0] = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v41, v9->hPagingQueue, Current, v43, 1);
  v12 = v43[0];
  if ( !v43[0] )
  {
    WdLogSingleEntry2(2LL, v9->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 1066;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hPagingQueue (0x%I64x) specified, returning 0x%I64x",
      v9->hPagingQueue,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_20:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v41);
    goto LABEL_8;
  }
  v13 = *((_QWORD *)v43[0] + 2);
  v43[1] = (struct DXGPAGINGQUEUE *)v13;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v42,
    (struct DXGDEVICE *)v13);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v48, v13, 0, v14, 0);
  v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v48, 0LL);
  if ( v15 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v42);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v41);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v37);
    }
    return (unsigned int)v15;
  }
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v40, v9->hAllocation);
  if ( !v40 )
  {
    WdLogSingleEntry1(2LL, v9->hAllocation);
    WdLogGlobalForLineNumber = 1091;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAllocation 0x%x",
      v9->hAllocation,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_28:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v40);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v42);
    goto LABEL_20;
  }
  v19 = *((_QWORD *)v40 + 1);
  if ( v19 != v13 )
  {
    WdLogSingleEntry2(2LL, v13, v19);
    WdLogGlobalForLineNumber = 1100;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between paging queue device 0x%p and allocation device 0x%p",
      v13,
      *((_QWORD *)v40 + 1),
      0LL,
      0LL,
      0LL);
    goto LABEL_28;
  }
  v20 = *(ADAPTER_RENDER **)(v13 + 16);
  v21 = (_QWORD *)*((_QWORD *)v20 + 2);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21[27] + 64LL) + 40LL) + 28LL) < 0x6002u )
  {
    v22 = -1073741637LL;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 1108;
    v23 = L"Driver version is less then WDDM 2.1 RS1.3, on 0x%I64x";
    goto LABEL_33;
  }
  if ( (*(_BYTE *)(v13 + 1917) & 1) != 0 )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v21 + 589),
                (const struct DXGPROCESS *)Current,
                v12,
                v40,
                v9);
    goto LABEL_53;
  }
  if ( !v21[137] )
  {
    v22 = -1073741822LL;
    WdLogSingleEntry1(2LL, -1073741822LL);
    WdLogGlobalForLineNumber = 1120;
    v23 = L"KMD has not exposed ValidateUpdateAllocationProperty, it is null, returning 0x%I64x";
LABEL_33:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v22, 0LL, 0LL, 0LL, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v40);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v42);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v41);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v37);
    }
    return (unsigned int)v22;
  }
  v27 = *((_QWORD *)v40 + 3);
  if ( !v27 )
  {
    WdLogSingleEntry1(2LL, (__int64)v40);
    WdLogGlobalForLineNumber = 1128;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGALLOCATION 0x%I64x has NULL VIDMM_ALLOC assigned to it",
      (__int64)v40,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v40);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v42);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v41);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    v8 = v39 == 0;
    goto LABEL_43;
  }
  v44.hAllocation = (HANDLE)*((_QWORD *)v40 + 4);
  v44.Flags.Value = v9->Flags.Value;
  v44.PreferredSegment.Value = v9->PreferredSegment.Value;
  v44.SupportedSegmentSet = v9->SupportedSegmentSet;
  v44.PropertyMaskValue = v9->PropertyMaskValue;
  v28 = ADAPTER_RENDER::DdiValidateUpdateAllocationProperty(v20, &v44, (__int64)v21);
  v29 = v28;
  if ( v28 >= 0 )
  {
    v45[2] = v9->Flags.0;
    v45[1] = v9->PreferredSegment.0;
    v45[0] = v9->SupportedSegmentSet;
    v45[3] = v9->0;
    updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *, UINT64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 760LL)
                                                                                                 + 8LL)
                                                                                     + 184LL))(
                *(_QWORD *)(*(_QWORD *)(v13 + 16) + 768LL),
                *((_QWORD *)v12 + 4),
                v27,
                v45,
                &v9->PagingFenceValue);
LABEL_53:
    v32 = updated;
    if ( updated >= 0 && CurrentThreadPreviousMode == 1 )
    {
      v33 = (_QWORD *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v33 = (_QWORD *)MmUserProbeAddress;
      }
      *v33 = v9->PagingFenceValue;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v40);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v42);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v41);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v37);
    }
    return v32;
  }
  WdLogSingleEntry1(2LL, v28);
  WdLogGlobalForLineNumber = 1143;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"KMD DDI ValidateUpdateAllocationProperty failed with status, 0x%I64x",
    v29,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v40);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v42);
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v41);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v37);
  }
  return (unsigned int)v29;
}
