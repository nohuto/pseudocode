/*
 * XREFs of DxgkUpdateGpuVirtualAddress
 * Callers:
 *     ?VmBusUpdateGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@PEAVDXGSYNCOBJECT@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidMmCompanionContext@DXGCONTEXT@@QEAAPEAUVIDMM_COMPANION_CONTEXT@@XZ
 *     ?GetVidSchCompanionContext@DXGCONTEXT@@QEAAPEAU_VIDSCH_CONTEXT@@XZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendUpdateGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IIPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkUpdateGpuVirtualAddress(__int64 a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *v3; // rdi
  char CurrentThreadPreviousMode; // si
  struct _KTHREAD **Current; // r13
  struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *v6; // r15
  struct DXGDEVICE *v7; // r14
  struct DXGCONTEXT *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  unsigned int updated; // edi
  __int64 v14; // r14
  unsigned __int64 v15; // rsi
  SIZE_T v16; // rax
  PVOID v17; // rcx
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *Operations; // rdx
  ULONG64 v19; // r8
  char *v20; // r8
  int v21; // r9d
  UINT v22; // ecx
  UINT NumOperations; // r10d
  __int64 v24; // rax
  bool v25; // cf
  SIZE_T v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  DXGALLOCATIONREFERENCE *v29; // rax
  __int64 v30; // r14
  DXGALLOCATIONREFERENCE *v31; // r13
  SIZE_T v32; // rax
  char *v33; // rax
  unsigned int v34; // r8d
  int v35; // r10d
  UINT v36; // edx
  char *v37; // r11
  DXGALLOCATIONREFERENCE *v38; // rcx
  struct DXGDEVICE *v39; // rax
  unsigned int v40; // r9d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v42; // r8
  unsigned __int64 v43; // rax
  int v44; // edx
  int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // r8
  struct DXGGLOBAL *Global; // rax
  unsigned int v50; // ecx
  struct _KTHREAD *v51; // r8
  int v52; // edx
  unsigned __int64 *v53; // rax
  struct DXGDEVICE *v54; // rdx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // r8
  void *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // r8
  NTSTATUS v64; // eax
  int v65; // eax
  struct DXGDEVICE *v66; // [rsp+50h] [rbp-218h] BYREF
  void *v67; // [rsp+58h] [rbp-210h]
  int v68; // [rsp+60h] [rbp-208h] BYREF
  __int64 v69; // [rsp+68h] [rbp-200h]
  char v70; // [rsp+70h] [rbp-1F8h]
  char v71; // [rsp+78h] [rbp-1F0h]
  unsigned int v72; // [rsp+7Ch] [rbp-1ECh]
  DXGDEVICESYNCOBJECT *v73; // [rsp+80h] [rbp-1E8h]
  unsigned int v74; // [rsp+88h] [rbp-1E0h]
  PULONG_PTR PushLock; // [rsp+90h] [rbp-1D8h]
  DXGALLOCATIONREFERENCE *v76; // [rsp+98h] [rbp-1D0h]
  struct VIDMM_COMPANION_CONTEXT *VidMmCompanionContext; // [rsp+A0h] [rbp-1C8h]
  struct DXGDEVICE *v78; // [rsp+A8h] [rbp-1C0h] BYREF
  char v79; // [rsp+B0h] [rbp-1B8h]
  PVOID Object; // [rsp+B8h] [rbp-1B0h] BYREF
  char v81[8]; // [rsp+C0h] [rbp-1A8h] BYREF
  char v82; // [rsp+C8h] [rbp-1A0h]
  _BYTE v83[16]; // [rsp+D0h] [rbp-198h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-188h]
  _BYTE v85[16]; // [rsp+E8h] [rbp-180h] BYREF
  struct _KTHREAD **v86; // [rsp+F8h] [rbp-170h]
  struct DXGDEVICE *v87; // [rsp+100h] [rbp-168h] BYREF
  struct DXGDEVICE *v88; // [rsp+108h] [rbp-160h]
  struct DXGDEVICE *v89; // [rsp+110h] [rbp-158h]
  struct DXGCONTEXT *v90; // [rsp+118h] [rbp-150h] BYREF
  _BYTE v91[24]; // [rsp+120h] [rbp-148h] BYREF
  _EX_RUNDOWN_REF *v92; // [rsp+138h] [rbp-130h] BYREF
  char *v93; // [rsp+140h] [rbp-128h]
  signed __int64 v94; // [rsp+148h] [rbp-120h]
  _OWORD Destination[3]; // [rsp+150h] [rbp-118h] BYREF
  __int64 v96; // [rsp+180h] [rbp-E8h]
  _BYTE v97[160]; // [rsp+190h] [rbp-D8h] BYREF

  v3 = (struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *)a1;
  v68 = -1;
  v69 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v70 = 1;
    v68 = 2106;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2106);
    }
  }
  else
  {
    v70 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v68, 2106);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v71 = CurrentThreadPreviousMode;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v86 = Current;
  if ( !Current )
  {
    updated = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13756;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_66;
  }
  memset(Destination, 0, sizeof(Destination));
  v96 = 0LL;
  v6 = (struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *)Destination;
  Object = Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v3, 0x38uLL);
  }
  else
  {
    v6 = v3;
    Object = v3;
  }
  if ( !v6->NumOperations )
  {
    updated = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13783;
    goto LABEL_66;
  }
  v87 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v66, v6->hDevice, Current, &v87);
  v7 = v87;
  v88 = v87;
  if ( !v87 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(2LL, v6->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 13791;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v6->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_71;
  }
  v90 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83, v6->hContext, Current, &v90, 0, 1);
  v8 = v90;
  if ( !v90 )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Current, v6->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 13800;
    goto LABEL_70;
  }
  v9 = *((_QWORD *)v90 + 2);
  if ( (struct DXGDEVICE *)v9 != v7 )
  {
    updated = -1073741811;
    WdLogSingleEntry3(2LL, v9, (__int64)v7, -1073741811LL);
    WdLogGlobalForLineNumber = 13807;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Context device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
      *((_QWORD *)v8 + 2),
      (__int64)v7,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_70;
  }
  v10 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL);
  if ( *(_BYTE *)(v10 + 209) )
  {
    updated = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v10 + 4712),
                (struct DXGPROCESS *)Current,
                *((_DWORD *)v7 + 118),
                *((_DWORD *)v90 + 7),
                v6);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
    if ( v66 )
    {
LABEL_64:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v66 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v66 + 2), v66);
      }
    }
LABEL_66:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v68);
    if ( v70 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v68);
    }
    return updated;
  }
  v78 = v7;
  v79 = 0;
  DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v78);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v91, (struct _KTHREAD **)v8 + 55);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v97, (__int64)v7, 0, v11, 0);
  v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v97, 0LL);
  updated = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(3LL, v12);
    WdLogGlobalForLineNumber = 13834;
    goto LABEL_69;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 2516LL) & 0x40) == 0 )
  {
    updated = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13840;
LABEL_60:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v97);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v91);
    if ( v78 && v79 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v78 + 17));
      KeLeaveCriticalRegion();
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
    if ( !v66 )
    {
      goto LABEL_66;
    }
    goto LABEL_64;
  }
  if ( !DXGCONTEXT::GetVidSchCompanionContext(v8) )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Current, v6->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 13848;
    goto LABEL_69;
  }
  VidMmCompanionContext = DXGCONTEXT::GetVidMmCompanionContext(v8);
  if ( !VidMmCompanionContext )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Current, v6->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 13856;
    goto LABEL_60;
  }
  updated = -1073741811;
  LODWORD(v14) = -1073741811;
  v84 = 3221225485LL;
  v74 = -1073741811;
  v76 = 0LL;
  v72 = 0;
  v15 = (unsigned __int64)v6->NumOperations << 6;
  if ( v15 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, v6->NumOperations);
    WdLogGlobalForLineNumber = 13873;
LABEL_69:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v97);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v91);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v78);
LABEL_70:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
LABEL_71:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v66);
    goto LABEL_66;
  }
  v16 = (unsigned __int64)v6->NumOperations << 6;
  if ( !is_mul_ok(v6->NumOperations, 0x40uLL) )
  {
    v16 = -1LL;
  }
  v17 = operator new[](v16, 0x4B677844u, POOL_FLAG_PAGED);
  v67 = v17;
  if ( !v17 )
  {
    LODWORD(v14) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 13879;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_97;
  }
  if ( v71 == 1 )
  {
    Operations = v6->Operations;
    v19 = (ULONG64)Operations + (unsigned int)v15;
    if ( v19 < (unsigned __int64)Operations || v19 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v17, Operations, (unsigned int)v15);
  }
  else
  {
    memmove(v17, v6->Operations, (unsigned int)v15);
  }
  v20 = (char *)v67;
  v6->Operations = (D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)v67;
  v21 = 0;
  v22 = 0;
  NumOperations = v6->NumOperations;
  while ( v22 < NumOperations )
  {
    v43 = (unsigned __int64)v22 << 6;
    v44 = *(_DWORD *)&v20[v43];
    if ( v44 && v44 != 3 )
    {
      if ( (unsigned int)(v44 - 1) > 1 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 13929;
        goto LABEL_113;
      }
    }
    else
    {
      v45 = *(_DWORD *)&v20[v43 + 24];
      if ( !v45 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 13916;
        goto LABEL_113;
      }
      if ( v21 != v45 )
      {
        ++v72;
        v21 = v45;
      }
    }
    ++v22;
  }
  v24 = 8LL * v72;
  if ( !is_mul_ok(v72, 8uLL) )
  {
    v24 = -1LL;
  }
  v25 = __CFADD__(v24, 8LL);
  v26 = v24 + 8;
  if ( v25 )
  {
    v26 = -1LL;
  }
  v27 = operator new[](v26, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v27 )
  {
    v28 = v72;
    *v27 = v72;
    v29 = (DXGALLOCATIONREFERENCE *)(v27 + 1);
    v76 = v29;
    if ( v28 )
    {
      v30 = (unsigned int)v28;
      v31 = v29;
      do
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(v31);
        v31 = (DXGALLOCATIONREFERENCE *)((char *)v31 + 8);
        --v30;
      }
      while ( v30 );
      LODWORD(v14) = v84;
      v29 = v76;
    }
  }
  else
  {
    v29 = 0LL;
    v76 = 0LL;
  }
  if ( !v29 )
  {
    LODWORD(v14) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 13938;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGALLOCATIONREFERENCE array, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_113:
    v59 = 0LL;
    goto LABEL_95;
  }
  v32 = 8LL * v72;
  if ( !is_mul_ok(v72, 8uLL) )
  {
    v32 = -1LL;
  }
  v33 = (char *)operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
  v67 = v33;
  if ( !v33 )
  {
    LODWORD(v14) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 13946;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VIDMM_MULTI_ALLOC* array, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_94;
  }
  v34 = 0;
  v35 = -1;
  v36 = 0;
  LODWORD(v84) = 0;
  v37 = v33 - 8;
  v38 = v76;
  v94 = v76 - (DXGALLOCATIONREFERENCE *)v33;
  while ( v36 < v6->NumOperations )
  {
    v39 = (struct DXGDEVICE *)&v6->Operations[(unsigned __int64)v36];
    v89 = v39;
    if ( !*(_DWORD *)v39 || *(_DWORD *)v39 == 3 )
    {
      v40 = *((_DWORD *)v39 + 6);
      if ( v34 != v40 )
      {
        v74 = *((_DWORD *)v39 + 6);
        LODWORD(v73) = v35 + 1;
        v93 = v37 + 8;
        PushLock = (PULONG_PTR)((char *)v38 + 8 * v35 + 8);
        AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                               (__int64)v86,
                                               (DXGALLOCATIONREFERENCE *)&v92,
                                               v40);
        DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)PushLock, AllocationSafe);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
        v37 = v93;
        v42 = *(_QWORD *)&v93[v94];
        if ( !v42 )
        {
          WdLogSingleEntry2(3LL, v74, -1073741811LL);
          WdLogGlobalForLineNumber = 13977;
          goto LABEL_94;
        }
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v88 + 2) + 16LL) )
        {
          WdLogSingleEntry3(2LL, (__int64)v88, v42, -1073741811LL);
          WdLogGlobalForLineNumber = 13985;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)v88,
            *PushLock,
            -1073741811LL,
            0LL,
            0LL);
LABEL_94:
          v59 = v67;
LABEL_95:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v59);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6->Operations);
          if ( v76 )
          {
            DXGALLOCATIONREFERENCE::`vector deleting destructor'(v76);
          }
LABEL_97:
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v97);
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v91);
          if ( v78 && v79 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v78 + 17));
            KeLeaveCriticalRegion();
          }
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
          if ( v66 && _InterlockedExchangeAdd64((volatile signed __int64 *)v66 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v66 + 2), v66);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v68);
          if ( v70 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v68);
            }
          }
          return (unsigned int)v14;
        }
        *(_QWORD *)v93 = *(_QWORD *)(v42 + 24);
        v39 = v89;
        v38 = v76;
        v36 = v84;
        v34 = v74;
        v35 = (int)v73;
      }
      *((_DWORD *)v39 + 6) = v35;
    }
    LODWORD(v84) = ++v36;
  }
  PushLock = (PULONG_PTR)(v86 + 31);
  while ( 1 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v81, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v81);
    LODWORD(v73) = v6->hFenceObject;
    DXGPUSHLOCK::AcquireShared(PushLock);
    v50 = ((unsigned int)v73 >> 6) & 0xFFFFFF;
    if ( v50 < *((_DWORD *)v86 + 74) )
    {
      v51 = v86[35];
      v52 = *((_DWORD *)v51 + 4 * v50 + 2);
      if ( (((unsigned int)v73 >> 25) & 0x60) == (v52 & 0x60) && (v52 & 0x2000) == 0 && (v52 & 0x1F) != 0 )
      {
        if ( (*((_BYTE *)v51 + 16 * (((unsigned __int64)(unsigned int)v73 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xB )
        {
          v73 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)v51 + 2 * (((unsigned __int64)(unsigned int)v73 >> 6) & 0xFFFFFF));
          goto LABEL_79;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v73 = 0LL;
LABEL_79:
    v53 = PushLock;
    _InterlockedAdd((volatile signed __int32 *)PushLock + 4, 0xFFFFFFFF);
    ExReleasePushLockSharedEx(v53, 0);
    KeLeaveCriticalRegion();
    if ( !v73 )
    {
      WdLogSingleEntry2(3LL, v6->hFenceObject, -1073741811LL);
      WdLogGlobalForLineNumber = 14020;
      if ( v82 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v81);
      }
      goto LABEL_94;
    }
    v54 = (struct DXGDEVICE *)*((_QWORD *)v73 + 2);
    v89 = v87;
    if ( v54 != v87 )
    {
      WdLogSingleEntry3(2LL, (__int64)v54, (__int64)v87, -1073741811LL);
      WdLogGlobalForLineNumber = 14027;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Monitored fence device 0x%p does not match user provided device 0x%p, returning 0x%I64x",
        *((_QWORD *)v73 + 2),
        (__int64)v89,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_150;
    }
    DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v85, *((struct DXGSYNCOBJECT **)v73 + 4));
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v85);
    VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(v73);
    Object = 0LL;
    v56 = (*(__int64 (__fastcall **)(_QWORD, struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *, struct VIDMM_COMPANION_CONTEXT *, _QWORD, void *, struct _VIDSCH_SYNC_OBJECT *, PVOID *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v88 + 2) + 760LL) + 8LL) + 960LL))(
            *(_QWORD *)(*((_QWORD *)v88 + 2) + 768LL),
            v6,
            VidMmCompanionContext,
            v72,
            v67,
            VidSchSyncObject,
            &Object);
    LODWORD(v14) = v56;
    if ( v56 != -1071775486 )
    {
      break;
    }
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v97);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v85);
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v81);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v62, &EventBlockThread, v63, 68);
    }
    v64 = KeWaitForSingleObject(Object, UserRequest, 0, 1u, 0LL);
    v14 = v64;
    if ( !v64 )
    {
      KeReleaseSemaphore((PRKSEMAPHORE)Object, 0, 1, 0);
    }
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 14074;
      LODWORD(v14) = -1073741130;
LABEL_148:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v85);
LABEL_150:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v81);
      goto LABEL_94;
    }
    if ( (_DWORD)v14 )
    {
      WdLogSingleEntry1(3LL, v14);
      WdLogGlobalForLineNumber = 14081;
      goto LABEL_148;
    }
    v65 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v97, 0LL);
    LODWORD(v14) = v65;
    if ( v65 < 0 )
    {
      WdLogSingleEntry1(3LL, v65);
      WdLogGlobalForLineNumber = 14091;
      goto LABEL_148;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v85);
    if ( v82 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v81);
    }
  }
  if ( v56 < 0 )
  {
    WdLogSingleEntry1(3LL, v56);
    WdLogGlobalForLineNumber = 14098;
    goto LABEL_148;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v85);
  if ( v82 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v81);
  }
  DXGALLOCATIONREFERENCE::`vector deleting destructor'(v76);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v97);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v91);
  if ( v78 && v79 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)v78 + 17));
    KeLeaveCriticalRegion();
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
  if ( v66 && _InterlockedExchangeAdd64((volatile signed __int64 *)v66 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v66 + 2), v66);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v68);
  if ( v70 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v57, &EventProfilerExit, v58, v68);
  }
  return 0LL;
}
