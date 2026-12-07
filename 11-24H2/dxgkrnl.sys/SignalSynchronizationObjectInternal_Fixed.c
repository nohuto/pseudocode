/*
 * XREFs of ?SignalSynchronizationObjectInternal_Fixed@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 * Callers:
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@PEAPEAVDXGSYNCOBJECT@@IEE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$03$0ELGHHIEE@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$01$0ELGHHIEE@@@QEAAPEAPEAU_VIDSCH_SYNC_OBJECT@@I@Z
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHeadIterator@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEAA?AVITERATOR@1@XZ
 *     ?GetRenderHwQueueCount@DXGCONTEXT@@QEAAIXZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsNativeWslProcess@DXGPROCESS@@QEBAEXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     ?VidSchEnqueueCpuEvent@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@U_D3DDDICB_SIGNALFLAGS@@PEAX@Z
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qPR0qPR2qxd_EtwWriteTransfer
 *     McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall SignalSynchronizationObjectInternal_Fixed(
        unsigned int a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        DXGSYNCOBJECT *a6,
        unsigned __int64 a7,
        void **a8,
        DXGPROCESS *a9,
        unsigned int a10)
{
  unsigned __int64 v11; // rdi
  DXGPROCESS *v12; // r13
  unsigned int v13; // ebx
  struct DXGCONTEXT **Pool2; // rax
  __int64 v16; // r9
  DXGCONTEXT *v17; // rax
  int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // r14
  struct DXGDEVICE *v21; // r10
  int v22; // eax
  unsigned int v23; // ebx
  unsigned int i; // r8d
  __int64 v25; // r9
  unsigned int v26; // eax
  __int64 v27; // r11
  int v28; // ecx
  DXGCONTEXT *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r9
  struct DXGGLOBAL *Global; // rax
  bool IsCoreResourceSharedOwner; // al
  struct _VIDSCH_CONTEXT **v34; // r11
  unsigned __int64 j; // rdx
  __int64 v36; // rdi
  unsigned int v37; // r15d
  unsigned int v38; // r10d
  DXGCONTEXT **v39; // r8
  __int64 v40; // r9
  int RenderHwQueueCount; // eax
  int v42; // r10d
  _BYTE *v43; // rcx
  struct VIDSCH_HW_QUEUE **v44; // r8
  struct VIDSCH_HW_QUEUE **v45; // r15
  __int64 v46; // r9
  __int64 v47; // r8
  struct _VIDSCH_CONTEXT **v48; // rsi
  int v49; // r10d
  _QWORD *v50; // r15
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rbx
  __int64 *v56; // rdi
  unsigned int v57; // r10d
  __int64 v58; // r9
  PVOID v59; // rax
  bool v60; // zf
  unsigned int v61; // r15d
  void **v62; // rdx
  __int64 v63; // rax
  __int64 v64; // r8
  int v65; // edx
  _DWORD *v66; // rax
  _DWORD *v67; // rcx
  __int64 v68; // rbx
  unsigned int *v69; // rdi
  __int64 v70; // rax
  __int64 v71; // r8
  int v72; // edx
  _DWORD *v73; // rax
  __int64 v74; // rdx
  unsigned int *v75; // rbx
  unsigned int *v76; // rbx
  unsigned int *v77; // rbx
  int v78; // ecx
  __int64 *v79; // r15
  PVOID v80; // rcx
  size_t v81; // r8
  void *v82; // rdx
  PVOID Elements; // rdx
  struct DXGADAPTERSYNCOBJECT *v84; // r11
  __int64 v85; // rax
  __int64 v86; // r10
  int DxgAdapterSyncObject; // eax
  __int64 v88; // r8
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v90; // r9
  __int64 v91; // rbx
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // rcx
  __int64 v96; // rbx
  unsigned int *v97; // rdi
  int v98; // [rsp+40h] [rbp-418h]
  char v99; // [rsp+70h] [rbp-3E8h]
  char v100; // [rsp+70h] [rbp-3E8h]
  char v101; // [rsp+71h] [rbp-3E7h]
  int v102; // [rsp+74h] [rbp-3E4h]
  unsigned int v103; // [rsp+74h] [rbp-3E4h]
  unsigned int v104; // [rsp+74h] [rbp-3E4h]
  int v105; // [rsp+74h] [rbp-3E4h]
  struct DXGCONTEXT **P; // [rsp+78h] [rbp-3E0h]
  _BYTE v107[16]; // [rsp+80h] [rbp-3D8h] BYREF
  unsigned int v108; // [rsp+90h] [rbp-3C8h]
  DXGCONTEXT **v109; // [rsp+98h] [rbp-3C0h]
  PVOID v110; // [rsp+A0h] [rbp-3B8h]
  _BYTE v111[16]; // [rsp+A8h] [rbp-3B0h] BYREF
  unsigned int v112; // [rsp+B8h] [rbp-3A0h]
  _BYTE v113[16]; // [rsp+C0h] [rbp-398h] BYREF
  __int64 v114; // [rsp+D0h] [rbp-388h] BYREF
  int v115; // [rsp+D8h] [rbp-380h]
  _DWORD *v116; // [rsp+E0h] [rbp-378h]
  unsigned int v117[2]; // [rsp+E8h] [rbp-370h] BYREF
  unsigned int v118; // [rsp+F0h] [rbp-368h]
  unsigned int v119; // [rsp+F4h] [rbp-364h]
  char v120[8]; // [rsp+F8h] [rbp-360h] BYREF
  char v121; // [rsp+100h] [rbp-358h]
  unsigned int v122; // [rsp+108h] [rbp-350h]
  unsigned int *v123; // [rsp+110h] [rbp-348h]
  void **v124; // [rsp+118h] [rbp-340h]
  PVOID v125; // [rsp+120h] [rbp-338h]
  _BYTE v126[64]; // [rsp+128h] [rbp-330h] BYREF
  unsigned int v127; // [rsp+168h] [rbp-2F0h]
  PVOID v128; // [rsp+170h] [rbp-2E8h]
  _BYTE v129[64]; // [rsp+178h] [rbp-2E0h] BYREF
  unsigned int v130; // [rsp+1B8h] [rbp-2A0h]
  struct _VIDSCH_CONTEXT **v131; // [rsp+1C0h] [rbp-298h]
  __int64 v132; // [rsp+1C8h] [rbp-290h]
  PVOID v133; // [rsp+1D0h] [rbp-288h] BYREF
  _BYTE v134[16]; // [rsp+1D8h] [rbp-280h] BYREF
  int v135; // [rsp+1E8h] [rbp-270h]
  void *Src; // [rsp+1F0h] [rbp-268h]
  DXGSYNCOBJECT *v137; // [rsp+1F8h] [rbp-260h]
  _QWORD v138[6]; // [rsp+200h] [rbp-258h] BYREF
  char v139; // [rsp+230h] [rbp-228h]
  struct VIDSCH_HW_QUEUE **v140; // [rsp+238h] [rbp-220h]
  struct DXGADAPTERSYNCOBJECT *v141; // [rsp+240h] [rbp-218h] BYREF
  __int128 v142; // [rsp+248h] [rbp-210h] BYREF
  __int64 v143; // [rsp+258h] [rbp-200h]
  _QWORD v144[4]; // [rsp+260h] [rbp-1F8h] BYREF
  char v145; // [rsp+280h] [rbp-1D8h]
  PVOID v146; // [rsp+288h] [rbp-1D0h]
  _BYTE v147[24]; // [rsp+290h] [rbp-1C8h] BYREF
  size_t v148; // [rsp+2A8h] [rbp-1B0h]
  PVOID v149; // [rsp+2B0h] [rbp-1A8h] BYREF
  _BYTE v150[32]; // [rsp+2B8h] [rbp-1A0h] BYREF
  unsigned int v151; // [rsp+2D8h] [rbp-180h]
  _BYTE v152[160]; // [rsp+2E0h] [rbp-178h] BYREF
  _BYTE v153[144]; // [rsp+380h] [rbp-D8h] BYREF

  v119 = a4;
  v11 = a3;
  v123 = a2;
  v117[0] = a1;
  v137 = a6;
  Src = a6;
  v124 = a8;
  v12 = a9;
  v141 = a9;
  v13 = a10;
  if ( !a4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 521;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No contexts were provided to signal.",
      521LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  P = 0LL;
  v108 = 0;
  if ( a4 <= 2 )
  {
    P = (struct DXGCONTEXT **)v107;
    memset(v107, 0, 8LL * a4);
    Pool2 = (struct DXGCONTEXT **)v107;
    goto LABEL_9;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a4 >= 8 )
  {
    Pool2 = (struct DXGCONTEXT **)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a4, 'KgxD');
    P = Pool2;
LABEL_9:
    v108 = a4;
    goto LABEL_10;
  }
  Pool2 = 0LL;
LABEL_10:
  v109 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v113,
    *a5,
    (struct _KTHREAD **)v12,
    Pool2,
    (v13 & 2) != 0,
    1);
  v17 = *v109;
  if ( !*v109 )
  {
    WdLogSingleEntry3(2LL, (__int64)v12, *a5, -1073741811LL);
    WdLogGlobalForLineNumber = 539;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)v12,
      *a5,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_301;
  }
  if ( (v11 & 2) != 0 )
  {
    if ( v117[0] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 551;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ObjectCount must be zero when Flags.EnqueueCpuEvent is set.",
        551LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_301;
    }
    if ( !*v124 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"CpuEventHandle should not be NULL when Flags.EnqueueCpuEvent is set.",
        556LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_301;
    }
  }
  v18 = (v13 >> 1) & 1;
  v19 = *((_QWORD *)v17 + 2);
  if ( *((_BYTE *)v17 + 438) )
  {
    v20 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v153, (struct DXGADAPTER *const)v20, 0LL);
    if ( v18 || (v22 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v153, 0LL), v21 = 0LL, v22 >= 0) )
    {
      v23 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(v20 + 4712),
              v12,
              v117[0],
              v123,
              (struct _D3DDDICB_SIGNALFLAGS)v11,
              v119,
              a5,
              (unsigned __int64 *)v137,
              a7,
              v124,
              v13 & 1,
              (bool)v21,
              v21);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v153);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
      if ( P != (struct DXGCONTEXT **)v107 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return v23;
    }
    else
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v153);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
      if ( P != (struct DXGCONTEXT **)v107 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 3221226166LL;
    }
  }
  v114 = *((_QWORD *)v17 + 2);
  v115 = 0;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v152, v19, 0, v16, (v13 & 2) != 0);
  v99 = 0;
  if ( !v18 )
  {
    if ( (v13 & 1) != 0 || *(_DWORD *)(*((_QWORD *)*v109 + 2) + 464LL) == 2 || (v13 & 4) == 0 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
      v99 = 1;
    }
    else if ( !(unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114) )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
      if ( P != (struct DXGCONTEXT **)v107 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 2147483665LL;
    }
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v147, (struct _KTHREAD **)v12);
  for ( i = 1; ; ++i )
  {
    v122 = i;
    if ( i >= v119 )
    {
      break;
    }
    v25 = i;
    v132 = i;
    v26 = (a5[i] >> 6) & 0xFFFFFF;
    if ( v26 < *((_DWORD *)v12 + 74) )
    {
      v27 = *((_QWORD *)v12 + 35);
      if ( ((a5[i] >> 25) & 0x60) == (*(_BYTE *)(v27 + 16LL * v26 + 8) & 0x60)
        && (*(_DWORD *)(v27 + 16LL * v26 + 8) & 0x2000) == 0 )
      {
        v28 = *(_DWORD *)(v27 + 16LL * v26 + 8) & 0x1F;
        if ( v28 )
        {
          if ( v28 == 7 )
          {
            v29 = *(DXGCONTEXT **)(v27 + 16LL * v26);
            goto LABEL_49;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v25 = v132;
          i = v122;
        }
      }
    }
    v29 = 0LL;
LABEL_49:
    v30 = (__int64)v109;
    v109[v25] = v29;
    if ( !v29 || *((_QWORD *)v29 + 2) != *(_QWORD *)(*(_QWORD *)v30 + 16LL) )
    {
      WdLogSingleEntry4(2LL, *a5, a5[v25], v25, -1073741811LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x failed to signal with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        *a5,
        a5[v132],
        v132,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v147);
      goto LABEL_300;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v147);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v138,
    P,
    v108,
    v31,
    v99);
  if ( v139 )
  {
    if ( !v138[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 654;
      goto LABEL_364;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 659;
LABEL_299:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
LABEL_300:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
LABEL_301:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
    if ( P != (struct DXGCONTEXT **)v107 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    return 3221225485LL;
  }
  if ( (v13 & 2) == 0 )
  {
    v102 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v152, 0LL);
    if ( v102 < 0 )
    {
LABEL_60:
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
      if ( P != (struct DXGCONTEXT **)v107 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return (unsigned int)v102;
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v120, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v120);
  IsCoreResourceSharedOwner = ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)*v109 + 2)
                                                                                           + 16LL));
  v34 = 0LL;
  if ( !IsCoreResourceSharedOwner )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 680;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pBroadcastDxgContext[0]->GetRenderCore()->IsCoreResourceSharedOwner()",
      680LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v34 = 0LL;
  }
  j = (unsigned __int64)v109;
  if ( (v13 & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v109 + 2) + 16LL) + 16LL)
                                                     + 216LL)
                                         + 64LL)
                             + 40LL)
                 + 28LL) > 0x1052u )
  {
    if ( (v11 & 0x7FFFFFF8) != 0 )
    {
      v36 = (v11 >> 3) & 0xFFFFFFF;
      WdLogSingleEntry3(2LL, *a5, (unsigned int)v36, -1073741811LL);
      WdLogGlobalForLineNumber = 692;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x SignalSyncObject.Flags.Reserved is not Zero, but %I64d, returning 0x%I64x",
        *a5,
        (unsigned int)v36,
        -1073741811LL,
        0LL,
        0LL);
LABEL_298:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v120);
      goto LABEL_299;
    }
    if ( (v11 & 0x80000000) != 0LL )
    {
      WdLogSingleEntry0(2LL, v109);
      WdLogGlobalForLineNumber = 698;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SignalSynchronizationObject is called with the DXGK_SIGNAL_FLAG_INTERNAL0 flag bits.",
        698LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_72:
      if ( v121 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v120);
      }
      goto LABEL_299;
    }
  }
  v37 = 0;
  v122 = 0;
  v38 = 0;
  v118 = 0;
  if ( v119 )
  {
    v39 = v109;
    v40 = v119;
    do
    {
      if ( (*((_DWORD *)*v39 + 98) & 0x10) != 0 )
      {
        RenderHwQueueCount = DXGCONTEXT::GetRenderHwQueueCount(*v39);
        v38 = RenderHwQueueCount + v42;
      }
      else
      {
        ++v37;
      }
      ++v39;
      --v40;
    }
    while ( v40 );
    v118 = v38;
    v122 = v37;
  }
  v43 = v34;
  v125 = v34;
  v127 = (unsigned int)v34;
  if ( v37 <= 8 )
  {
    v43 = v126;
    v125 = v126;
    if ( v37 )
    {
      memset(v126, 0, 8LL * v37);
      v43 = v125;
      goto LABEL_87;
    }
  }
  else
  {
    j = 0xFFFFFFFFFFFFFFFFuLL % v37;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v37 < 8 )
    {
      v131 = v34;
      goto LABEL_89;
    }
    v43 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v37, 'KgxD');
    v125 = v43;
LABEL_87:
    v34 = 0LL;
    v38 = v118;
  }
  v127 = v37;
  v131 = (struct _VIDSCH_CONTEXT **)v43;
LABEL_89:
  v44 = v34;
  v128 = v34;
  v130 = (unsigned int)v34;
  if ( v38 <= 8 )
  {
    v44 = (struct VIDSCH_HW_QUEUE **)v129;
    v128 = v129;
    if ( !v38 )
    {
LABEL_96:
      v130 = v38;
      v45 = v44;
      goto LABEL_97;
    }
    memset(v129, 0, 8LL * v38);
    v44 = (struct VIDSCH_HW_QUEUE **)v128;
LABEL_95:
    v34 = 0LL;
    v38 = v118;
    v43 = v125;
    goto LABEL_96;
  }
  j = 0xFFFFFFFFFFFFFFFFuLL % v38;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v38 >= 8 )
  {
    v44 = (struct VIDSCH_HW_QUEUE **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v38, 'KgxD');
    v128 = v44;
    goto LABEL_95;
  }
  v45 = v34;
LABEL_97:
  v140 = v45;
  if ( v131 == v34 || !v45 )
  {
    v60 = v45 == (struct VIDSCH_HW_QUEUE **)v129;
    goto LABEL_356;
  }
  v46 = (unsigned int)v34;
  if ( v119 )
  {
    v47 = (__int64)v109;
    v34 = (struct _VIDSCH_CONTEXT **)v119;
    v48 = v131;
    do
    {
      j = *(_QWORD *)v47;
      if ( (*(_DWORD *)(*(_QWORD *)v47 + 392LL) & 0x10) != 0 )
      {
        DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::GetHeadIterator((_QWORD *)(j + 400), &v142);
        for ( j = *((_QWORD *)&v142 + 1); j != (_QWORD)v142 && j; j = *(_QWORD *)j )
        {
          v45[v49++] = *(struct VIDSCH_HW_QUEUE **)(j + 40);
        }
        v142 = 0LL;
        v48 = v131;
      }
      else
      {
        v48[(unsigned int)v46] = *(struct _VIDSCH_CONTEXT **)(j + 256);
        v46 = (unsigned int)(v46 + 1);
      }
      v47 += 8LL;
      v34 = (struct _VIDSCH_CONTEXT **)((char *)v34 - 1);
    }
    while ( v34 );
    v43 = v125;
    v44 = (struct VIDSCH_HW_QUEUE **)v128;
  }
  if ( (v11 & 2) != 0 )
  {
    v123 = (unsigned int *)*v124;
    v50 = v34;
    if ( DXGPROCESS::IsNativeWslProcess(v12) )
    {
      v50 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
      if ( !v50 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 767;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
          767LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_114;
      }
      v50[1] = v123;
      *((_WORD *)v50 + 8) = 1;
      *((_BYTE *)v50 + 19) = 1;
      v123 = (unsigned int *)v50;
      DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)v50);
    }
    v51 = VIDSCH_EXPORT::VidSchEnqueueCpuEvent(
            *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)*v109 + 2) + 16LL) + 736LL),
            v118,
            v140,
            v122,
            v131,
            (struct _D3DDDICB_SIGNALFLAGS)v11,
            v123);
    v102 = v51;
    if ( v51 < 0 )
    {
      v55 = v51;
      v56 = (__int64 *)v124;
      WdLogSingleEntry3(2LL, (__int64)v12, (__int64)*v124, v51);
      WdLogGlobalForLineNumber = 790;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to enqueue CPU event 0x%I64x returning 0x%I64x",
        (__int64)v12,
        *v56,
        v55,
        0LL,
        0LL);
      if ( v50 )
      {
        DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)v50);
      }
      if ( v128 != v129 && v128 )
      {
        ExFreePoolWithTag(v128, 0);
      }
      v128 = 0LL;
      v130 = 0;
      if ( v125 != v126 && v125 )
      {
        ExFreePoolWithTag(v125, 0);
      }
      v125 = 0LL;
      v127 = 0;
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v120);
      goto LABEL_60;
    }
    if ( bTracingEnabled )
    {
      *(_QWORD *)v117 = *v124;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qPR0qPR2qxd_EtwWriteTransfer(v53, v52, v54, v119, (__int64)v109, 1, (__int64)v117, v11, 0, v13);
      }
    }
    if ( v128 != v129 && v128 )
    {
      ExFreePoolWithTag(v128, 0);
    }
    v128 = 0LL;
    v130 = 0;
    if ( v125 != v126 && v125 )
    {
      ExFreePoolWithTag(v125, 0);
    }
    v125 = 0LL;
    v127 = 0;
    if ( v121 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v120);
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
LABEL_144:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
    if ( P != (struct DXGCONTEXT **)v107 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 0LL;
  }
  v57 = v117[0];
  if ( !v117[0] )
  {
    WdLogSingleEntry0(2LL, j, v44, v46);
    WdLogGlobalForLineNumber = 814;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Can't signal zero sync objects.",
      814LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_291:
    if ( v128 != v129 && v128 )
    {
      ExFreePoolWithTag(v128, 0);
    }
    v130 = 0;
    v128 = 0LL;
    if ( v125 != v126 && v125 )
    {
      ExFreePoolWithTag(v125, 0);
    }
    v127 = 0;
    v125 = 0LL;
    goto LABEL_298;
  }
  v110 = v34;
  v112 = (unsigned int)v34;
  v58 = v117[0];
  if ( v117[0] <= 2 )
  {
    v110 = v111;
    memset(v111, 0, 8LL * v117[0]);
    v59 = v110;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v117[0] < 8 )
    {
      v59 = v34;
      goto LABEL_156;
    }
    v59 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v117[0], 'KgxD');
    v110 = v59;
  }
  v57 = v117[0];
  v112 = v117[0];
  v43 = v125;
  v44 = (struct VIDSCH_HW_QUEUE **)v128;
  v34 = 0LL;
LABEL_156:
  v124 = (void **)v59;
  if ( !v59 )
  {
    v110 = v34;
    v112 = (unsigned int)v34;
    v60 = v44 == (struct VIDSCH_HW_QUEUE **)v129;
LABEL_356:
    if ( !v60 && v44 )
    {
      ExFreePoolWithTag(v44, 0);
      v43 = v125;
      v34 = 0LL;
    }
    v130 = (unsigned int)v34;
    v128 = v34;
    if ( v43 != v126 && v43 )
    {
      ExFreePoolWithTag(v43, 0);
      v34 = 0LL;
    }
    v127 = (unsigned int)v34;
    v125 = v34;
LABEL_363:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v120);
LABEL_364:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
    if ( P != (struct DXGCONTEXT **)v107 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 3221225495LL;
  }
  v100 = (char)v34;
  v101 = (char)v34;
  v61 = (unsigned int)v34;
  v62 = v124;
  while ( 2 )
  {
    if ( v61 < v57 )
    {
      v103 = v123[v61];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v12 + 31);
      v63 = (v103 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v63 < *((_DWORD *)v12 + 74)
        && (v64 = *((_QWORD *)v12 + 35),
            v65 = *(_DWORD *)(v64 + 16 * v63 + 8),
            ((v103 >> 25) & 0x60) == (*(_BYTE *)(v64 + 16 * v63 + 8) & 0x60))
        && (v65 & 0x2000) == 0
        && (v65 & 0x1F) != 0
        && (*(_BYTE *)(v64 + 16 * (((unsigned __int64)v103 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 8 )
      {
        v66 = *(_DWORD **)(v64 + 16 * (((unsigned __int64)v103 >> 6) & 0xFFFFFF));
      }
      else
      {
        v66 = 0LL;
      }
      v116 = v66;
      _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
      KeLeaveCriticalRegion();
      v67 = v116;
      if ( v116 )
      {
        if ( v116[101] == 5 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 848;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pSyncObject->GetSyncObjectType() != D3DDDI_MONITORED_FENCE",
            848LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v67 = v116;
        }
        if ( v67[101] == 6 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 849;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pSyncObject->GetSyncObjectType() != D3DDDI_PERIODIC_MONITORED_FENCE",
            849LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v67 = v116;
        }
        v100 = 1;
        v34 = 0LL;
        if ( v101 )
        {
          WdLogSingleEntry1(2LL, (__int64)v12);
          WdLogGlobalForLineNumber = 855;
          goto LABEL_205;
        }
        if ( (v67[53] & 0x100) != 0 )
        {
          v75 = v123;
          WdLogSingleEntry1(2LL, v123[v61]);
          WdLogGlobalForLineNumber = 862;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Sync object 0x%I64x is created with SignalByKmd and cannot be signaled",
            v75[v61],
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_287;
        }
        if ( v67[101] == 3 )
        {
          v57 = v117[0];
          if ( v117[0] != 1 )
          {
            v68 = v117[0];
            v69 = v123;
            WdLogSingleEntry4(2LL, (__int64)v12, v123[v61], v117[0], -1073741811LL);
            WdLogGlobalForLineNumber = 876;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x failed on signaling fence object 0x%I64x at non-1 object count %I64d returning 0x%I64x",
              (__int64)v12,
              v69[v61],
              v68,
              -1073741811LL,
              0LL);
            if ( v110 != v111 && v110 )
            {
              ExFreePoolWithTag(v110, 0);
            }
            v110 = 0LL;
            v112 = 0;
            if ( v128 != v129 && v128 )
            {
              ExFreePoolWithTag(v128, 0);
            }
            v128 = 0LL;
            v130 = 0;
            if ( v125 != v126 && v125 )
            {
              ExFreePoolWithTag(v125, 0);
            }
            v125 = 0LL;
            v127 = 0;
            goto LABEL_298;
          }
          goto LABEL_200;
        }
LABEL_199:
        v57 = v117[0];
LABEL_200:
        v62 = v124;
        v124[v61++] = v67;
        continue;
      }
      v104 = v123[v61];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v12 + 31);
      v70 = (v104 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v70 < *((_DWORD *)v12 + 74)
        && (v71 = *((_QWORD *)v12 + 35),
            v72 = *(_DWORD *)(v71 + 16 * v70 + 8),
            ((v104 >> 25) & 0x60) == (*(_BYTE *)(v71 + 16 * v70 + 8) & 0x60))
        && (v72 & 0x2000) == 0
        && (v72 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v71 + 16 * (((unsigned __int64)v104 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 0xB )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_192;
        }
        v73 = *(_DWORD **)(v71 + 16 * (((unsigned __int64)v104 >> 6) & 0xFFFFFF));
      }
      else
      {
LABEL_192:
        v73 = 0LL;
      }
      v116 = v73;
      _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
      KeLeaveCriticalRegion();
      v34 = 0LL;
      if ( !v116 )
      {
        v77 = v123;
        WdLogSingleEntry4(2LL, (__int64)v12, v123[v61], v61, -1073741811LL);
        WdLogGlobalForLineNumber = 895;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed to signal with invalid hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v12,
          v77[v61],
          v61,
          -1073741811LL,
          0LL);
        goto LABEL_287;
      }
      v101 = 1;
      if ( v100 )
      {
        WdLogSingleEntry1(2LL, (__int64)v12);
        WdLogGlobalForLineNumber = 904;
LABEL_205:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x mixes monitored fence and non-monitored fence sync objects in one signal call.",
          (__int64)v12,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_287:
        if ( v110 != v111 && v110 )
        {
          ExFreePoolWithTag(v110, 0);
        }
        v110 = 0LL;
        v112 = 0;
        goto LABEL_291;
      }
      if ( (v116[18] & 0x10) != 0 )
      {
        v76 = v123;
        WdLogSingleEntry1(2LL, v123[v61]);
        WdLogGlobalForLineNumber = 911;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x object is opened with NoSignal flag and thus cannot be signaled.",
          v76[v61],
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v110 != v111 && v110 )
        {
          ExFreePoolWithTag(v110, 0);
        }
        v110 = 0LL;
        v112 = 0;
        if ( v128 != v129 && v128 )
        {
          ExFreePoolWithTag(v128, 0);
        }
        v128 = 0LL;
        v130 = 0;
        if ( v125 != v126 && v125 )
        {
          ExFreePoolWithTag(v125, 0);
        }
        v125 = 0LL;
        v127 = 0;
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v120);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
        if ( P != (struct DXGCONTEXT **)v107 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        return 3221225506LL;
      }
      v44 = (struct VIDSCH_HW_QUEUE **)*((_QWORD *)v116 + 2);
      v74 = *((_QWORD *)*v109 + 2);
      if ( v44 != (struct VIDSCH_HW_QUEUE **)v74 )
      {
        WdLogSingleEntry2(2LL, v74, (__int64)v44);
        WdLogGlobalForLineNumber = 921;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"SignalSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
          *((_QWORD *)*v109 + 2),
          *((_QWORD *)v116 + 2),
          0LL,
          0LL,
          0LL);
        goto LABEL_287;
      }
      v67 = (_DWORD *)*((_QWORD *)v116 + 4);
      v116 = v67;
      if ( (unsigned int)(v67[101] - 5) > 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 930;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() == D3DDDI_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DDDI_PERIO"
           "DIC_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DDDI_NATIVE_FENCE",
          930LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v67 = v116;
        v34 = 0LL;
      }
      goto LABEL_199;
    }
    break;
  }
  v149 = v34;
  v151 = (unsigned int)v34;
  v78 = *((_DWORD *)*v62 + 101);
  if ( (unsigned int)(v78 - 5) > 2 )
  {
    v79 = (__int64 *)&a7;
    if ( v78 != 3 )
    {
      v79 = (__int64 *)v34;
    }
    Src = v79;
    goto LABEL_226;
  }
  if ( (v13 & 1) == 0 )
  {
    v79 = (__int64 *)Src;
    if ( Src )
    {
      goto LABEL_226;
    }
    WdLogSingleEntry0(2LL, v62, v44, v58);
    WdLogGlobalForLineNumber = 973;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"MonitoredFenceValueArray is NULL when signaling monitored fence objects",
      973LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v149 != v150 && v149 )
    {
      ExFreePoolWithTag(v149, 0);
    }
    v149 = 0LL;
    v151 = 0;
    if ( v110 != v111 && v110 )
    {
      ExFreePoolWithTag(v110, 0);
    }
    v110 = 0LL;
    v112 = 0;
    if ( v128 != v129 && v128 )
    {
      ExFreePoolWithTag(v128, 0);
    }
    v128 = 0LL;
    v130 = 0;
    if ( v125 != v126 && v125 )
    {
      ExFreePoolWithTag(v125, 0);
    }
    v125 = 0LL;
    v127 = 0;
    goto LABEL_72;
  }
  NonPagedPoolZeroedArray<unsigned __int64,4,1265072196>::AllocateElements((__int64)&v149, v57);
  v80 = v149;
  if ( v149 )
  {
    v81 = 8LL * v151;
    v148 = v81;
    v146 = v149;
    v82 = Src;
    if ( (char *)Src + v81 < Src || (unsigned __int64)Src + v81 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v80, v82, v81);
    v79 = (__int64 *)v149;
    Src = v149;
    v62 = v124;
    v57 = v117[0];
LABEL_226:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>(
      (__int64)v144,
      v62,
      v57);
    if ( v145 )
    {
      if ( v144[0] )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1006;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The same sync object handle is passed twice",
          1006LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_283:
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v144);
        if ( v149 != v150 && v149 )
        {
          ExFreePoolWithTag(v149, 0);
        }
        v151 = 0;
        v149 = 0LL;
        goto LABEL_287;
      }
    }
    else
    {
      v133 = 0LL;
      v135 = 0;
      Elements = NonPagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,2,1265072196>::AllocateElements((__int64)&v133, v117[0]);
      v132 = (__int64)Elements;
      v84 = 0LL;
      if ( Elements )
      {
        v85 = 0LL;
        v86 = (__int64)v109;
        while ( 1 )
        {
          v105 = v85;
          if ( (unsigned int)v85 >= v117[0] )
          {
            break;
          }
          v143 = v85;
          v137 = (DXGSYNCOBJECT *)v124[v85];
          v141 = v84;
          DxgAdapterSyncObject = DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                                   v137,
                                   *(struct ADAPTER_RENDER **)(*((_QWORD *)*v109 + 2) + 16LL),
                                   &v141,
                                   0LL,
                                   (unsigned __int8 *)v84,
                                   (bool)v84,
                                   (bool)v84);
          LODWORD(v116) = DxgAdapterSyncObject;
          v88 = *((_QWORD *)*v109 + 2);
          if ( DxgAdapterSyncObject < 0 )
          {
            v91 = DxgAdapterSyncObject;
            WdLogSingleEntry3(2LL, (__int64)v12, *(_QWORD *)(*(_QWORD *)(v88 + 16) + 16LL), DxgAdapterSyncObject);
            WdLogGlobalForLineNumber = 1039;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
              (__int64)v12,
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v109 + 2) + 16LL) + 16LL),
              v91,
              0LL,
              0LL);
            goto LABEL_305;
          }
          VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(v137, *(struct ADAPTER_RENDER **)(v88 + 16));
          Elements = (PVOID)v132;
          *(_QWORD *)(v132 + 8 * v143) = VidSchSyncObject;
          if ( !VidSchSyncObject )
          {
            WdLogSingleEntry1(2LL, v90);
            WdLogGlobalForLineNumber = 1050;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%p sync object adapter state is destroyed, thus it cannot be signaled.",
              (__int64)v137,
              0LL,
              0LL,
              0LL,
              0LL);
            if ( v133 != v134 && v133 )
            {
              ExFreePoolWithTag(v133, 0);
            }
            v133 = 0LL;
            v135 = 0;
            goto LABEL_283;
          }
          v85 = (unsigned int)(v105 + 1);
        }
        LOBYTE(v98) = (v13 & 8) != 0;
        v92 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_HW_QUEUE **, _QWORD, struct _VIDSCH_CONTEXT **, unsigned int, PVOID, _DWORD, __int64 *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v86 + 16LL) + 16LL) + 736LL) + 8LL) + 648LL))(
                v118,
                v140,
                v122,
                v131,
                v117[0],
                Elements,
                v11,
                v79,
                v98);
        LODWORD(v116) = v92;
        v95 = 0LL;
        if ( v92 < 0 )
        {
          v96 = v92;
          v97 = v123;
          WdLogSingleEntry4(2LL, (__int64)v12, *v123, 0LL, v92);
          WdLogGlobalForLineNumber = 1073;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed to signal SyncObject 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)v12,
            *v97,
            0LL,
            v96,
            0LL);
LABEL_305:
          if ( v133 != v134 && v133 )
          {
            ExFreePoolWithTag(v133, 0);
          }
          v133 = 0LL;
          v135 = 0;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v144);
          if ( v149 != v150 && v149 )
          {
            ExFreePoolWithTag(v149, 0);
          }
          v151 = 0;
          v149 = 0LL;
          if ( v110 != v111 && v110 )
          {
            ExFreePoolWithTag(v110, 0);
          }
          v112 = 0;
          v110 = 0LL;
          if ( v128 != v129 && v128 )
          {
            ExFreePoolWithTag(v128, 0);
          }
          v130 = 0;
          v128 = 0LL;
          if ( v125 != v126 && v125 )
          {
            ExFreePoolWithTag(v125, 0);
          }
          v125 = 0LL;
          v127 = 0;
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v120);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
          if ( P != (struct DXGCONTEXT **)v107 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          return (unsigned int)v116;
        }
        if ( v100 )
        {
          if ( bTracingEnabled )
          {
            if ( v79 )
            {
              v95 = *v79;
            }
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0qPR0qPR2qxd_EtwWriteTransfer(v95, v93, v94, v119, (__int64)v109, v117[0], v132, v11, v95, v13);
            }
          }
        }
        else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qPR0qqPR3XR3d_EtwWriteTransfer(
            0LL,
            v93,
            v94,
            v119,
            (__int64)v109,
            v11,
            v117[0],
            v132,
            (__int64)v79,
            v13);
        }
        if ( v133 != v134 && v133 )
        {
          ExFreePoolWithTag(v133, 0);
        }
        v133 = 0LL;
        v135 = 0;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v144);
        if ( v149 != v150 && v149 )
        {
          ExFreePoolWithTag(v149, 0);
        }
        v149 = 0LL;
        v151 = 0;
        if ( v110 != v111 && v110 )
        {
          ExFreePoolWithTag(v110, 0);
        }
        v110 = 0LL;
        v112 = 0;
        if ( v128 != v129 && v128 )
        {
          ExFreePoolWithTag(v128, 0);
        }
        v128 = 0LL;
        v130 = 0;
        if ( v125 != v126 && v125 )
        {
          ExFreePoolWithTag(v125, 0);
        }
        v125 = 0LL;
        v127 = 0;
        if ( v121 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v120);
        }
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
        if ( v114 && v115 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v114 + 136));
          KeLeaveCriticalRegion();
        }
        goto LABEL_144;
      }
      if ( v133 != v134 && v133 )
      {
        ExFreePoolWithTag(v133, 0);
      }
      v133 = 0LL;
      v135 = 0;
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v144);
    if ( v149 != v150 && v149 )
    {
      ExFreePoolWithTag(v149, 0);
    }
    v151 = 0;
    v149 = 0LL;
    if ( v110 != v111 && v110 )
    {
      ExFreePoolWithTag(v110, 0);
    }
    v110 = 0LL;
    v112 = 0;
LABEL_114:
    if ( v128 != v129 && v128 )
    {
      ExFreePoolWithTag(v128, 0);
    }
    v128 = 0LL;
    v130 = 0;
    if ( v125 != v126 && v125 )
    {
      ExFreePoolWithTag(v125, 0);
    }
    v125 = 0LL;
    v127 = 0;
    goto LABEL_363;
  }
  v149 = 0LL;
  v151 = 0;
  if ( v110 != v111 && v110 )
  {
    ExFreePoolWithTag(v110, 0);
  }
  v110 = 0LL;
  v112 = 0;
  if ( v128 != v129 && v128 )
  {
    ExFreePoolWithTag(v128, 0);
  }
  v128 = 0LL;
  v130 = 0;
  if ( v125 != v126 && v125 )
  {
    ExFreePoolWithTag(v125, 0);
  }
  v125 = 0LL;
  v127 = 0;
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v120);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v138);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v152);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v114);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v113);
  if ( P != (struct DXGCONTEXT **)v107 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v108 = 0;
  return 3221225495LL;
}
