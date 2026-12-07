/*
 * XREFs of ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 * Callers:
 *     ?DxgkSubmitSignalSyncObjectsToHwQueueInternal@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@_N@Z
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@PEAPEAVDXGSYNCOBJECT@@IEE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DeallocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAXXZ
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECTCA@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall SubmitSignalSyncObjectsToHwQueue(
        unsigned int a1,
        unsigned int *a2,
        struct _D3DDDICB_SIGNALFLAGS a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int64 *a6,
        struct DXGPROCESS *a7,
        char a8,
        bool a9)
{
  unsigned __int64 v9; // r12
  unsigned __int64 Value; // rbx
  unsigned __int64 v11; // rdi
  struct DXGPROCESS *v12; // rcx
  struct DXGHWQUEUE **Pool2; // r15
  unsigned __int64 v14; // rsi
  __int64 v15; // r9
  __int64 v16; // rax
  _BYTE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGGLOBAL *Global; // rax
  unsigned int v21; // r14d
  struct DXGGLOBAL *v22; // rsi
  __int64 v23; // rcx
  unsigned int v24; // esi
  char *v25; // r13
  unsigned int v26; // esi
  PVOID v27; // rcx
  unsigned __int64 v28; // r8
  unsigned int v29; // r9d
  size_t v30; // r8
  void *v31; // r9
  char *v32; // r13
  __int64 v33; // r12
  __int64 v34; // r14
  struct ADAPTER_RENDER *v35; // r15
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // r14
  int v39; // r12d
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rsi
  unsigned int *v45; // r13
  unsigned __int64 v46; // r14
  volatile signed __int32 *v47; // r15
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // r8
  int v52; // edx
  __int64 v53; // r14
  __int64 v54; // r14
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // r14
  unsigned int *v58; // r14
  struct DXGPROCESS *v59; // rdi
  int DxgAdapterSyncObject; // r15d
  struct DXGHWQUEUE **v61; // rdi
  struct DXGPROCESS *v62; // rsi
  unsigned __int64 v63; // r14
  __int64 v64; // rax
  __int64 v65; // r8
  int v66; // edx
  __int64 v67; // r14
  DXGADAPTER *v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // r8
  PVOID v71; // rcx
  PVOID v72; // rcx
  struct DXGPROCESS *v73; // rbx
  unsigned int v74; // eax
  __int64 v75; // r8
  int v76; // ecx
  struct DXGHWQUEUE *v77; // rdx
  __int64 v78; // rsi
  char v79; // r8
  unsigned int v80; // ebx
  __int64 v81; // rbx
  PVOID v82; // rcx
  PVOID v83; // rcx
  struct DXGGLOBAL *v84; // [rsp+70h] [rbp-368h] BYREF
  char v85; // [rsp+78h] [rbp-360h]
  __int64 v86; // [rsp+80h] [rbp-358h] BYREF
  int v87; // [rsp+88h] [rbp-350h]
  struct DXGPROCESS *v88; // [rsp+90h] [rbp-348h]
  PVOID v89; // [rsp+98h] [rbp-340h]
  _BYTE v90[16]; // [rsp+A0h] [rbp-338h] BYREF
  int v91; // [rsp+B0h] [rbp-328h]
  _BYTE v92[16]; // [rsp+B8h] [rbp-320h] BYREF
  PVOID v93; // [rsp+C8h] [rbp-310h] BYREF
  struct DXGHWQUEUE *v94[2]; // [rsp+D0h] [rbp-308h] BYREF
  int v95; // [rsp+E0h] [rbp-2F8h]
  struct DXGHWQUEUE **v96; // [rsp+E8h] [rbp-2F0h]
  _QWORD *v97; // [rsp+F0h] [rbp-2E8h]
  void *Src; // [rsp+F8h] [rbp-2E0h] BYREF
  PVOID v99; // [rsp+100h] [rbp-2D8h]
  _BYTE v100[16]; // [rsp+108h] [rbp-2D0h] BYREF
  int v101; // [rsp+118h] [rbp-2C0h]
  char *v102; // [rsp+120h] [rbp-2B8h]
  PVOID v103; // [rsp+130h] [rbp-2A8h]
  _BYTE v104[128]; // [rsp+138h] [rbp-2A0h] BYREF
  int v105; // [rsp+1B8h] [rbp-220h]
  unsigned int v106; // [rsp+1C0h] [rbp-218h]
  unsigned int *v107; // [rsp+1C8h] [rbp-210h]
  struct DXGPROCESS *v108; // [rsp+1D0h] [rbp-208h]
  _QWORD v109[4]; // [rsp+1D8h] [rbp-200h] BYREF
  char v110; // [rsp+1F8h] [rbp-1E0h]
  size_t v111; // [rsp+200h] [rbp-1D8h]
  PVOID v112; // [rsp+208h] [rbp-1D0h]
  _BYTE v113[24]; // [rsp+210h] [rbp-1C8h] BYREF
  PVOID P; // [rsp+228h] [rbp-1B0h]
  _BYTE v115[32]; // [rsp+230h] [rbp-1A8h] BYREF
  int v116; // [rsp+250h] [rbp-188h]
  char v117[8]; // [rsp+260h] [rbp-178h] BYREF
  _BYTE v118[16]; // [rsp+268h] [rbp-170h] BYREF
  DXGADAPTER *v119; // [rsp+278h] [rbp-160h]
  char v120; // [rsp+280h] [rbp-158h]
  __int64 v121; // [rsp+288h] [rbp-150h]
  _BYTE v122[16]; // [rsp+2A8h] [rbp-130h] BYREF
  DXGADAPTER *v123; // [rsp+2B8h] [rbp-120h]
  char v124; // [rsp+2C0h] [rbp-118h]
  __int64 v125; // [rsp+2C8h] [rbp-110h]
  __int64 v126; // [rsp+2E8h] [rbp-F0h]
  char v127; // [rsp+2F0h] [rbp-E8h]
  _BYTE v128[144]; // [rsp+300h] [rbp-D8h] BYREF

  v9 = a4;
  v106 = a4;
  Value = a3.Value;
  v107 = a2;
  v11 = a1;
  Src = a6;
  v12 = a7;
  v88 = a7;
  v108 = a7;
  v93 = 0LL;
  v95 = 0;
  if ( a4 <= 2 )
  {
    Pool2 = v94;
    v96 = v94;
    v93 = v94;
    if ( !a4 )
    {
LABEL_5:
      v95 = v9;
      v14 = v9;
      goto LABEL_6;
    }
    memset(v94, 0, 8LL * a4);
    Pool2 = (struct DXGHWQUEUE **)v93;
LABEL_4:
    v12 = v88;
    v96 = Pool2;
    goto LABEL_5;
  }
  v14 = a4;
  if ( 0xFFFFFFFFFFFFFFFFuLL / a4 >= 8 )
  {
    Pool2 = (struct DXGHWQUEUE **)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a4, 'KgxD');
    v93 = Pool2;
    goto LABEL_4;
  }
  Pool2 = 0LL;
  v96 = 0LL;
LABEL_6:
  if ( !Pool2 )
  {
    goto LABEL_331;
  }
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92, *a5, (struct _KTHREAD **)v12, Pool2, a9, 1);
  if ( !*Pool2 )
  {
    WdLogSingleEntry3(2LL, (__int64)v88, *a5, -1073741811LL);
    WdLogGlobalForLineNumber = 1858;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v88,
      *a5,
      -1073741811LL,
      0LL,
      0LL);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v93);
    return 3221225485LL;
  }
  v16 = *((_QWORD *)*Pool2 + 2);
  if ( *(_BYTE *)(v16 + 438) )
  {
    v78 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v128, (struct DXGADAPTER *const)v78, 0LL);
    if ( a9 != v79 || (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v128, 0LL) >= 0 )
    {
      v80 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(v78 + 4712),
              v88,
              v11,
              v107,
              (struct _D3DDDICB_SIGNALFLAGS)Value,
              v9,
              a5,
              a6,
              0LL,
              0LL,
              a8,
              0,
              0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v128);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
      PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v93);
      return v80;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v128);
LABEL_135:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v93);
    return 3221226166LL;
  }
  v103 = 0LL;
  v105 = 0;
  if ( (unsigned int)v9 > 0x10 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v14 < 8 )
    {
      v17 = 0LL;
      v97 = 0LL;
      goto LABEL_14;
    }
    v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v14, 'KgxD');
    v103 = v17;
    goto LABEL_12;
  }
  v17 = v104;
  v97 = v104;
  v103 = v104;
  if ( (_DWORD)v9 )
  {
    memset(v104, 0, 8 * v14);
    v17 = v103;
LABEL_12:
    v97 = v17;
  }
  v105 = v9;
LABEL_14:
  if ( !v17 )
  {
    v103 = 0LL;
    v105 = 0;
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    v71 = v93;
    if ( v93 == v94 )
    {
      return 3221225495LL;
    }
LABEL_225:
    if ( v71 )
    {
      ExFreePoolWithTag(v71, 0);
    }
    return 3221225495LL;
  }
  v86 = *(_QWORD *)(*((_QWORD *)*Pool2 + 2) + 16LL);
  v87 = 0;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v117, v86, 0, v15, a9);
  if ( !a9 )
  {
    if ( a8
      || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)*Pool2 + 2) + 16LL) + 464LL) == 2
      || (*((_DWORD *)v88 + 102) & 0x100) != 0 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
    }
    else if ( !(unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86) )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
      if ( v103 != v104 && v103 )
      {
        ExFreePoolWithTag(v103, 0);
      }
      v103 = 0LL;
      v105 = 0;
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
      PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v93);
      return 2147483665LL;
    }
    if ( v127 )
    {
      if ( v124 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v122, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7699;
      }
      v68 = v123;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v123 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v123 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v69, &EventBlockThread, v70, 72);
          }
          KeWaitForSingleObject((char *)v123 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v123, 0LL);
        v68 = v123;
      }
      v125 = 0LL;
      v124 = 1;
      if ( *((_DWORD *)v68 + 50) != 1 )
      {
        goto LABEL_130;
      }
    }
    if ( v120 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v118, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v119 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v119 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 72);
        }
        KeWaitForSingleObject((char *)v119 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v119, 0LL);
    }
    v121 = 0LL;
    v120 = 1;
    if ( *(_DWORD *)(v126 + 608) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v118);
      if ( !v127 )
      {
LABEL_131:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
        if ( v103 != v104 && v103 )
        {
          ExFreePoolWithTag(v103, 0);
        }
        v103 = 0LL;
        v105 = 0;
        goto LABEL_135;
      }
LABEL_130:
      COREACCESS::Release((COREACCESS *)v122);
      goto LABEL_131;
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  v84 = Global;
  v85 = 0;
  v21 = 1;
  if ( !Global )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3066;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
    Global = 0LL;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 75)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3071;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
      3071LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v22 = v84;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v22 + 75), 1u);
  v85 = 1;
  v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*Pool2 + 2) + 16LL) + 16LL) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v23 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v23 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1943;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pBroadcastDxgHwQueue[0]->GetRenderCore()->IsCoreResourceSharedOwner()",
      1943LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (Value & 0x7FFFFFF8) != 0 )
  {
    v81 = (Value >> 3) & 0xFFFFFFF;
    WdLogSingleEntry3(2LL, *a5, (unsigned int)v81, -1073741811LL);
    WdLogGlobalForLineNumber = 1950;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hHwQueue 0x%I64x SignalSyncObject.Flags.Reserved is not Zero, but %I64d, returning 0x%I64x",
      *a5,
      (unsigned int)v81,
      -1073741811LL,
      0LL,
      0LL);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v84);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
    v82 = v103;
    if ( v103 != v104 && v103 )
    {
      goto LABEL_313;
    }
    goto LABEL_314;
  }
  if ( (Value & 0x80000000) != 0LL )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1957;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SignalSynchronizationObject is called with the DXGK_SIGNAL_FLAG_INTERNAL0 flag bits.",
      1957LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_305:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v84);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
    v82 = v103;
    if ( v103 != v104 && v103 )
    {
      goto LABEL_313;
    }
    goto LABEL_314;
  }
  *v97 = *((_QWORD *)*Pool2 + 5);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v113, (struct _KTHREAD **)v88);
  while ( v21 < (unsigned int)v9 )
  {
    v74 = (a5[v21] >> 6) & 0xFFFFFF;
    if ( v74 >= *((_DWORD *)v88 + 74) )
    {
      goto LABEL_256;
    }
    v75 = 16LL * v74 + *((_QWORD *)v88 + 35);
    if ( ((a5[v21] >> 25) & 0x60) != (*(_BYTE *)(v75 + 8) & 0x60) )
    {
      goto LABEL_256;
    }
    if ( (*(_DWORD *)(v75 + 8) & 0x2000) != 0 )
    {
      goto LABEL_256;
    }
    v76 = *(_DWORD *)(v75 + 8) & 0x1F;
    if ( !v76 )
    {
      goto LABEL_256;
    }
    if ( v76 != 15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_256:
      v77 = 0LL;
      goto LABEL_203;
    }
    v77 = *(struct DXGHWQUEUE **)v75;
LABEL_203:
    Pool2[v21] = v77;
    if ( !v77 || *(_QWORD *)(*((_QWORD *)v77 + 2) + 16LL) != *(_QWORD *)(*((_QWORD *)*Pool2 + 2) + 16LL) )
    {
      WdLogSingleEntry4(2LL, *a5, a5[v21], v21, -1073741811LL);
      WdLogGlobalForLineNumber = 1989;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hHwQueue 0x%I64x failed to signal with invalid broadcast queue 0x%I64x at index %I64d returning 0x%I64x",
        *a5,
        a5[v21],
        v21,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
      if ( v85 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v84);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
      if ( v103 != v104 && v103 )
      {
        ExFreePoolWithTag(v103, 0);
      }
      v103 = 0LL;
      v105 = 0;
LABEL_188:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
      if ( v93 != v94 && v93 )
      {
        ExFreePoolWithTag(v93, 0);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v97[v21++] = *((_QWORD *)v77 + 5);
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
  if ( !(_DWORD)v11 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2000;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Can't signal zero sync objects.",
      2000LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_305;
  }
  v24 = 0;
  v89 = 0LL;
  v91 = 0;
  if ( (unsigned int)v11 <= 2 )
  {
    v89 = v90;
    memset(v90, 0, 8 * v11);
    v25 = (char *)v89;
    goto LABEL_39;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v11 < 8 )
  {
    v25 = 0LL;
    v102 = 0LL;
  }
  else
  {
    v25 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, 'KgxD');
    v89 = v25;
LABEL_39:
    v102 = v25;
    v91 = v11;
  }
  if ( !v25 )
  {
    v89 = 0LL;
    v91 = 0;
    if ( v85 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v84);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
    if ( v86 && v87 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v86 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v103 != v104 && v103 )
    {
      ExFreePoolWithTag(v103, 0);
    }
    v103 = 0LL;
    v105 = 0;
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
    v71 = v93;
    if ( v93 == v94 )
    {
      return 3221225495LL;
    }
    goto LABEL_225;
  }
  while ( 2 )
  {
    if ( v24 >= (unsigned int)v11 )
    {
      v26 = 0;
      v27 = 0LL;
      P = 0LL;
      v28 = 0LL;
      v116 = 0;
      if ( (unsigned int)v11 <= 4 )
      {
        P = v115;
        memset(v115, 0, 8 * v11);
        v27 = P;
        goto LABEL_44;
      }
      v29 = 0;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v11 >= 8 )
      {
        v27 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v11, 'KgxD');
        P = v27;
LABEL_44:
        v28 = v11;
        v116 = v11;
        v29 = v11;
      }
      if ( v27 )
      {
        if ( a8 )
        {
          v30 = 8 * v28;
          v111 = v30;
          v112 = v27;
          v31 = Src;
          if ( (char *)Src + v30 < Src || (unsigned __int64)Src + v30 > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v27, v31, v30);
        }
        else
        {
          memmove(v27, Src, 8LL * v29);
        }
        v108 = (struct DXGPROCESS *)P;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>(
          (__int64)v109,
          v25,
          v11);
        if ( !v110 )
        {
          v99 = 0LL;
          v101 = 0;
          if ( (unsigned int)v11 > 2 )
          {
            if ( 0xFFFFFFFFFFFFFFFFuLL / v11 < 8 )
            {
              v32 = 0LL;
              while ( 1 )
              {
LABEL_55:
                if ( v26 >= (unsigned int)v11 )
                {
                  v38 = (__int64)v108;
                  v39 = v106;
                  v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, char *, _DWORD, struct DXGPROCESS *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*Pool2 + 2) + 16LL) + 16LL) + 736LL) + 8LL) + 656LL))(
                          v106,
                          v97,
                          (unsigned int)v11,
                          v32,
                          Value,
                          v108);
                  v43 = v40;
                  if ( v40 < 0 )
                  {
                    v58 = v107;
                    v59 = v88;
                    WdLogSingleEntry4(2LL, (__int64)v88, *v107, 0LL, v40);
                    WdLogGlobalForLineNumber = 2181;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"0x%I64x failed to signal SyncObject 0x%I64x at index %I64d returning 0x%I64x",
                      (__int64)v59,
                      *v58,
                      0LL,
                      v43,
                      0LL);
                    if ( v99 != v100 && v99 )
                    {
                      ExFreePoolWithTag(v99, 0);
                    }
                    v99 = 0LL;
                    v101 = 0;
                    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v109);
                    if ( P != v115 && P )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                    P = 0LL;
                    v116 = 0;
                    if ( v89 != v90 && v89 )
                    {
                      ExFreePoolWithTag(v89, 0);
                    }
                    v89 = 0LL;
                    v91 = 0;
                    if ( v85 )
                    {
                      v85 = 0;
                      ExReleaseResourceLite(*((PERESOURCE *)v84 + 75));
                      KeLeaveCriticalRegion();
                    }
                    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
                    if ( v86 && v87 )
                    {
                      ExReleaseResourceLite(*(PERESOURCE *)(v86 + 136));
                      KeLeaveCriticalRegion();
                    }
                    if ( v103 != v104 && v103 )
                    {
                      ExFreePoolWithTag(v103, 0);
                    }
                    v103 = 0LL;
                    v105 = 0;
                    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
                    if ( v93 != v94 && v93 )
                    {
                      ExFreePoolWithTag(v93, 0);
                    }
                    return (unsigned int)v43;
                  }
                  else
                  {
                    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                    {
                      McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer(
                        (unsigned __int8)a8 | (2 * (unsigned int)a9),
                        v41,
                        v42,
                        v39,
                        (__int64)Pool2,
                        Value,
                        v11,
                        (__int64)v32,
                        v38,
                        a8 | (2 * a9));
                    }
                    if ( v99 != v100 && v99 )
                    {
                      ExFreePoolWithTag(v99, 0);
                    }
                    v99 = 0LL;
                    v101 = 0;
                    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v109);
                    if ( P != v115 && P )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                    P = 0LL;
                    v116 = 0;
                    if ( v89 != v90 && v89 )
                    {
                      ExFreePoolWithTag(v89, 0);
                    }
                    v89 = 0LL;
                    v91 = 0;
                    if ( v85 )
                    {
                      v85 = 0;
                      ExReleaseResourceLite(*((PERESOURCE *)v84 + 75));
                      KeLeaveCriticalRegion();
                    }
                    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
                    if ( v86 && v87 )
                    {
                      ExReleaseResourceLite(*(PERESOURCE *)(v86 + 136));
                      KeLeaveCriticalRegion();
                    }
                    if ( v103 != v104 && v103 )
                    {
                      ExFreePoolWithTag(v103, 0);
                    }
                    v103 = 0LL;
                    v105 = 0;
                    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
                    if ( v93 != v94 && v93 )
                    {
                      ExFreePoolWithTag(v93, 0);
                    }
                    return 0LL;
                  }
                }
                v33 = 8LL * v26;
                v34 = *(_QWORD *)&v102[v33];
                v35 = *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)*Pool2 + 2) + 16LL) + 16LL);
                Src = 0LL;
                if ( (*(_DWORD *)(v34 + 408) & 4) != 0 )
                {
                  DxgAdapterSyncObject = DXGSYNCOBJECTCA::GetDxgAdapterSyncObject(
                                           (DXGSYNCOBJECTCA *)v34,
                                           v35,
                                           (struct DXGADAPTERSYNCOBJECT **)&Src,
                                           0LL,
                                           0LL,
                                           0,
                                           0);
                  if ( DxgAdapterSyncObject < 0 )
                  {
                    goto LABEL_105;
                  }
                }
                else
                {
                  if ( v35 )
                  {
                    v36 = *(_QWORD *)(v34 + 440);
                    if ( (struct ADAPTER_RENDER *)v36 != v35 )
                    {
                      WdLogSingleEntry4(2LL, v34, v36, (__int64)v35, -1073741811LL);
                      WdLogGlobalForLineNumber = 2505;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Mismatch RenderCore with 0x%I64x (0x%I64x vs 0x%I64x), returning 0x%I64x",
                        v34,
                        *(_QWORD *)(v34 + 440),
                        (__int64)v35,
                        -1073741811LL,
                        0LL);
                      DxgAdapterSyncObject = -1073741811;
LABEL_105:
                      v61 = v96;
                      v62 = v88;
                      WdLogSingleEntry3(
                        2LL,
                        (__int64)v88,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v96 + 2) + 16LL) + 16LL) + 16LL),
                        DxgAdapterSyncObject);
                      WdLogGlobalForLineNumber = 2150;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
                        (__int64)v62,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v61 + 2) + 16LL) + 16LL) + 16LL),
                        DxgAdapterSyncObject,
                        0LL,
                        0LL);
                      if ( v99 != v100 && v99 )
                      {
                        ExFreePoolWithTag(v99, 0);
                      }
                      v99 = 0LL;
                      v101 = 0;
                      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v109);
                      if ( P != v115 && P )
                      {
                        ExFreePoolWithTag(P, 0);
                      }
                      P = 0LL;
                      v116 = 0;
                      if ( v89 != v90 && v89 )
                      {
                        ExFreePoolWithTag(v89, 0);
                      }
                      v89 = 0LL;
                      v91 = 0;
                      if ( v85 )
                      {
                        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v84);
                      }
                      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
                      if ( v86 && v87 )
                      {
                        ExReleaseResourceLite(*(PERESOURCE *)(v86 + 136));
                        KeLeaveCriticalRegion();
                      }
                      if ( v103 != v104 && v103 )
                      {
                        ExFreePoolWithTag(v103, 0);
                      }
                      v103 = 0LL;
                      v105 = 0;
                      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
                      if ( v93 != v94 && v93 )
                      {
                        ExFreePoolWithTag(v93, 0);
                      }
                      return (unsigned int)DxgAdapterSyncObject;
                    }
                  }
                  Src = (void *)(v34 + 424);
                }
                Pool2 = v96;
                v37 = (*(_DWORD *)(v34 + 408) & 4) != 0
                    ? *((_QWORD *)DXGSYNCOBJECTCA::FindAdapterObject(
                                    (DXGSYNCOBJECTCA *)v34,
                                    *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)*v96 + 2) + 16LL) + 16LL))
                      + 4)
                    : *(_QWORD *)(v34 + 456);
                *(_QWORD *)&v32[v33] = v37;
                if ( !v37 )
                {
                  break;
                }
                ++v26;
              }
              WdLogSingleEntry1(2LL, v34);
              WdLogGlobalForLineNumber = 2161;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"0x%p sync object adapter state is destroyed, thus it cannot be signaled.",
                v34,
                0LL,
                0LL,
                0LL,
                0LL);
              if ( v99 != v100 && v99 )
              {
                ExFreePoolWithTag(v99, 0);
              }
              v99 = 0LL;
              v101 = 0;
              DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v109);
              if ( P != v115 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v116 = 0;
              if ( v89 != v90 && v89 )
              {
                ExFreePoolWithTag(v89, 0);
              }
              v89 = 0LL;
              v91 = 0;
              if ( v85 )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v84);
              }
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
              if ( v86 && v87 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v86 + 136));
                KeLeaveCriticalRegion();
              }
              if ( v103 != v104 && v103 )
              {
                ExFreePoolWithTag(v103, 0);
              }
              v103 = 0LL;
              v105 = 0;
              DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
              v72 = v93;
              if ( v93 != v94 )
              {
                goto LABEL_176;
              }
              return 3221225485LL;
            }
            v32 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v11, 'KgxD');
            v99 = v32;
          }
          else
          {
            v99 = v100;
            memset(v100, 0, 8 * v11);
            v32 = (char *)v99;
          }
          v101 = v11;
          goto LABEL_55;
        }
        if ( v109[0] )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 2122;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"The same sync object handle is passed twice",
            2122LL,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v109);
          if ( P != v115 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v116 = 0;
          if ( v89 != v90 && v89 )
          {
            ExFreePoolWithTag(v89, 0);
          }
          v89 = 0LL;
          v91 = 0;
          if ( v85 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v84);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
          if ( v86 && v87 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v86 + 136));
            KeLeaveCriticalRegion();
          }
          if ( v103 != v104 && v103 )
          {
            ExFreePoolWithTag(v103, 0);
          }
          v103 = 0LL;
          v105 = 0;
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
          v72 = v93;
          if ( v93 != v94 )
          {
LABEL_176:
            if ( v72 )
            {
              ExFreePoolWithTag(v72, 0);
            }
          }
          return 3221225485LL;
        }
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v109);
        if ( P != v115 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v116 = 0;
        if ( v89 != v90 && v89 )
        {
          ExFreePoolWithTag(v89, 0);
        }
        v89 = 0LL;
        v91 = 0;
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v84);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
        v83 = v103;
        if ( v103 != v104 && v103 )
        {
LABEL_329:
          ExFreePoolWithTag(v83, 0);
        }
      }
      else
      {
        P = 0LL;
        v116 = 0;
        if ( v89 != v90 && v89 )
        {
          ExFreePoolWithTag(v89, 0);
        }
        v89 = 0LL;
        v91 = 0;
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v84);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
        v83 = v103;
        if ( v103 != v104 && v103 )
        {
          goto LABEL_329;
        }
      }
      v103 = 0LL;
      v105 = 0;
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
LABEL_331:
      PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v93);
      return 3221225495LL;
    }
    v45 = &v107[v24];
    v46 = *v45;
    v47 = (volatile signed __int32 *)((char *)v88 + 248);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v47, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v47, v48, v49);
      ExAcquirePushLockSharedEx((PULONG_PTR)v47, 0);
    }
    _InterlockedIncrement(v47 + 4);
    v50 = ((unsigned int)v46 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v50 < *((_DWORD *)v88 + 74)
      && (v51 = *((_QWORD *)v88 + 35),
          v52 = *(_DWORD *)(v51 + 16 * v50 + 8),
          (((unsigned int)v46 >> 25) & 0x60) == (*(_BYTE *)(v51 + 16 * v50 + 8) & 0x60))
      && (v52 & 0x2000) == 0
      && (v52 & 0x1F) != 0
      && (v53 = 2 * ((v46 >> 6) & 0xFFFFFF), (*(_BYTE *)(v51 + 8 * v53 + 8) & 0x1F) == 0xB) )
    {
      v54 = *(_QWORD *)(v51 + 8 * v53);
    }
    else
    {
      v54 = 0LL;
    }
    _InterlockedDecrement(v47 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v47, 0);
    KeLeaveCriticalRegion();
    if ( !v54 )
    {
      v63 = *v45;
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v47);
      v64 = ((unsigned int)v63 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v64 < *((_DWORD *)v88 + 74)
        && (v65 = *((_QWORD *)v88 + 35),
            v66 = *(_DWORD *)(v65 + 16 * v64 + 8),
            (((unsigned int)v63 >> 25) & 0x60) == (*(_BYTE *)(v65 + 16 * v64 + 8) & 0x60))
        && (v66 & 0x2000) == 0
        && (v66 & 0x1F) != 0 )
      {
        v67 = 2 * ((v63 >> 6) & 0xFFFFFF);
        if ( (*(_BYTE *)(v65 + 8 * v67 + 8) & 0x1F) == 8 )
        {
          v57 = *(_QWORD *)(v65 + 8 * v67);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          v57 = 0LL;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      else
      {
        v57 = 0LL;
      }
      _InterlockedDecrement(v47 + 4);
      ExReleasePushLockSharedEx((PULONG_PTR)v47, 0);
      KeLeaveCriticalRegion();
      if ( !v57 )
      {
        v73 = v88;
        WdLogSingleEntry4(2LL, (__int64)v88, *v45, v24, -1073741811LL);
        WdLogGlobalForLineNumber = 2059;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed to signal with invalid hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v73,
          *v45,
          v24,
          -1073741811LL,
          0LL);
        if ( v89 != v90 && v89 )
        {
          ExFreePoolWithTag(v89, 0);
        }
        v89 = 0LL;
        v91 = 0;
        if ( v85 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v84);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
        if ( v86 && v87 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v86 + 136));
          KeLeaveCriticalRegion();
        }
        if ( v103 != v104 && v103 )
        {
          ExFreePoolWithTag(v103, 0);
        }
        v103 = 0LL;
        v105 = 0;
        goto LABEL_188;
      }
      Pool2 = v96;
      goto LABEL_91;
    }
    if ( (*(_DWORD *)(v54 + 72) & 0x10) != 0 )
    {
      WdLogSingleEntry1(2LL, *v45);
      WdLogGlobalForLineNumber = 2031;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x object is opened with NoSignal flag and thus cannot be signaled.",
        *v45,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v89 != v90 && v89 )
      {
        ExFreePoolWithTag(v89, 0);
      }
      v89 = 0LL;
      v91 = 0;
      if ( v85 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v84);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
      if ( v103 != v104 && v103 )
      {
        ExFreePoolWithTag(v103, 0);
      }
      v103 = 0LL;
      v105 = 0;
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
      if ( v93 != v94 && v93 )
      {
        ExFreePoolWithTag(v93, 0);
      }
      return 3221225506LL;
    }
    v55 = *(_QWORD *)(v54 + 16);
    Pool2 = v96;
    v56 = *(_QWORD *)(*((_QWORD *)*v96 + 2) + 16LL);
    if ( v55 == v56 )
    {
      v57 = *(_QWORD *)(v54 + 32);
LABEL_91:
      v25 = v102;
      *(_QWORD *)&v102[8 * v24++] = v57;
      continue;
    }
    break;
  }
  WdLogSingleEntry2(2LL, v56, v55);
  WdLogGlobalForLineNumber = 2041;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"SignalSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
    *(_QWORD *)(*((_QWORD *)*Pool2 + 2) + 16LL),
    *(_QWORD *)(v54 + 16),
    0LL,
    0LL,
    0LL);
  if ( v89 != v90 && v89 )
  {
    ExFreePoolWithTag(v89, 0);
  }
  v89 = 0LL;
  v91 = 0;
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v84);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v117);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v86);
  v82 = v103;
  if ( v103 != v104 && v103 )
  {
LABEL_313:
    ExFreePoolWithTag(v82, 0);
  }
LABEL_314:
  v103 = 0LL;
  v105 = 0;
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v92);
  PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)&v93);
  return 3221225485LL;
}
