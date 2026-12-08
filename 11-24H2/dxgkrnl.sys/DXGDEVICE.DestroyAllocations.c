/*
 * XREFs of ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DrainAllocations@DXGDEVICE@@QEAAXXZ
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGADAPTERALLOCATION@@QEAA@XZ
 *     ??1DXGALLOCATION@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?Destroy@DXGOVERLAY@@QEAAXXZ
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DxgkUnreferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 *     ?RemovePrimaryAllocation@DXGDEVICE@@QEAAXPEBVDXGALLOCATION@@@Z
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmWaitOnAllocationPresentQueue@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@I@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

void __fastcall DXGDEVICE::DestroyAllocations(
        DXGDEVICE *this,
        struct DXGRESOURCE *a2,
        int a3,
        struct DXGALLOCATION *a4,
        PERESOURCE **a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  __int64 v6; // rax
  struct DXGALLOCATION *v8; // rdi
  __int64 v10; // rcx
  struct DXGRESOURCE *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r14
  struct DXGALLOCATION *v16; // r14
  struct DXGALLOCATION *v17; // r15
  __int64 v18; // rsi
  __int64 v19; // rax
  struct DXGALLOCATION *v20; // r9
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  __int64 v24; // rdx
  struct DXGPROCESS *v25; // rdi
  char v26; // di
  PERESOURCE *v27; // rcx
  const char *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  PERESOURCE *v34; // rcx
  const char *v35; // rdx
  void *v36; // rcx
  __int64 v37; // rsi
  struct DXGPROCESS *v38; // rax
  struct DXGPROCESS *v39; // rbx
  DXGPUSHLOCK *v40; // rdi
  KIRQL CurrentIrql; // al
  __int64 v42; // r12
  struct DXGTHREAD *v43; // rbx
  struct DXGTHREAD *v44; // rax
  int v45; // r14d
  __int64 v46; // rdx
  __int64 v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // r8
  struct DXGALLOCATION *v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  void *v54; // rcx
  char v55; // di
  DXGALLOCATION *v56; // rsi
  PVOID v57; // r14
  PVOID v58; // rcx
  _DWORD *v59; // rax
  bool v60; // zf
  struct DXGALLOCATION *v61; // rsi
  __int64 v62; // r12
  void *v63; // rcx
  void *v64; // rbx
  int v65; // ebx
  DXGALLOCATION *v66; // rbx
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rbx
  __int64 v71; // rax
  unsigned int v72; // r8d
  volatile signed __int32 *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rbx
  __int64 v76; // rdi
  __int64 v77; // rsi
  __int64 ProcessID; // rax
  __int64 v79; // rcx
  __int64 v80; // r8
  unsigned int v81; // r8d
  const char *v82; // rdx
  int v83; // esi
  int v84; // edi
  struct DXGPROCESS *Current; // rax
  int v86; // edi
  struct DXGPROCESS *v87; // rax
  DXGOVERLAY *i; // rdi
  KIRQL v89; // al
  DXGADAPTER *v90; // rcx
  __int64 v91; // rax
  int v92; // [rsp+40h] [rbp-140h]
  int v93; // [rsp+48h] [rbp-138h]
  int v94; // [rsp+50h] [rbp-130h]
  int v95; // [rsp+58h] [rbp-128h]
  int v96; // [rsp+60h] [rbp-120h]
  int v97; // [rsp+68h] [rbp-118h]
  int v98; // [rsp+70h] [rbp-110h]
  int v99; // [rsp+78h] [rbp-108h]
  int v100; // [rsp+88h] [rbp-F8h]
  int v101; // [rsp+90h] [rbp-F0h]
  int v102; // [rsp+98h] [rbp-E8h]
  int v103; // [rsp+A0h] [rbp-E0h]
  int v104; // [rsp+A8h] [rbp-D8h]
  int v105; // [rsp+B0h] [rbp-D0h]
  int v106; // [rsp+B8h] [rbp-C8h]
  int v107; // [rsp+C0h] [rbp-C0h]
  int v108; // [rsp+C8h] [rbp-B8h]
  int v109; // [rsp+D0h] [rbp-B0h]
  int v110; // [rsp+D8h] [rbp-A8h]
  int v111; // [rsp+E0h] [rbp-A0h]
  int v112; // [rsp+E8h] [rbp-98h]
  char v113; // [rsp+100h] [rbp-80h]
  char v114; // [rsp+100h] [rbp-80h]
  struct DXGALLOCATION *v115; // [rsp+108h] [rbp-78h] BYREF
  int v116; // [rsp+110h] [rbp-70h]
  void *v117; // [rsp+118h] [rbp-68h]
  struct DXGRESOURCE *v118; // [rsp+120h] [rbp-60h]
  void **v119; // [rsp+128h] [rbp-58h]
  struct DXGALLOCATION *v120; // [rsp+130h] [rbp-50h]
  unsigned int v121; // [rsp+138h] [rbp-48h] BYREF
  __int128 v122; // [rsp+140h] [rbp-40h] BYREF
  PVOID Object; // [rsp+150h] [rbp-30h] BYREF
  PVOID P; // [rsp+158h] [rbp-28h]
  _DXGKARG_DESTROYALLOCATION v125; // [rsp+160h] [rbp-20h] BYREF
  int v126; // [rsp+180h] [rbp+0h] BYREF
  __int64 v127; // [rsp+188h] [rbp+8h]
  char v128; // [rsp+190h] [rbp+10h]
  _BYTE v129[16]; // [rsp+198h] [rbp+18h] BYREF
  char v130[16]; // [rsp+1A8h] [rbp+28h] BYREF
  char v131[8]; // [rsp+1B8h] [rbp+38h] BYREF
  _KAPC_STATE ApcState; // [rsp+1C0h] [rbp+40h] BYREF
  _BYTE v133[128]; // [rsp+1F0h] [rbp+70h] BYREF

  v6 = *((_QWORD *)this + 2);
  v8 = a4;
  P = a4;
  v116 = a3;
  v10 = *(_QWORD *)(v6 + 16);
  v11 = a2;
  v118 = a2;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1304;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1304LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v133, 0, sizeof(v133));
  if ( ((unsigned __int64)v11 & -(__int64)(a3 != 0)) == 0
    || (v119 = *(void ***)(((unsigned __int64)v11 & -(__int64)(a3 != 0)) + 0x40)) == 0LL )
  {
    v119 = (void **)v133;
  }
  v122 = 0LL;
  if ( v11 && a3 )
  {
    v74 = WdLogNewEntry5_WdTrace(v13, v12);
    *(_QWORD *)(v74 + 24) = v11;
    v13 = *((_QWORD *)v11 + 1);
    v12 = *(_QWORD *)(v13 + 40);
    *(_QWORD *)(v74 + 32) = v12;
    WdLogGlobalForLineNumber = 1347;
  }
  LOBYTE(v12) = 0;
  v113 = 0;
  v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(v15 + 209) )
  {
    if ( a3 )
    {
      if ( v11 )
      {
        v83 = *((_DWORD *)v11 + 5);
        if ( v83 )
        {
          v84 = *((_DWORD *)this + 118);
          Current = DXGPROCESS::GetCurrent();
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v15 + 4712),
            *((_DWORD *)Current + 122),
            v84,
            v83,
            0,
            0LL,
            a6,
            a5);
          *((_DWORD *)v11 + 5) = 0;
          LOBYTE(v12) = 1;
          v8 = (struct DXGALLOCATION *)P;
          v113 = 1;
        }
      }
    }
  }
  v115 = v8;
  v16 = v8;
  if ( v8 )
  {
    v17 = v8;
    v13 = (__int64)v8;
    do
    {
      v17 = (struct DXGALLOCATION *)*((_QWORD *)v17 + 8);
      v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( *(_BYTE *)(v18 + 209) )
      {
        if ( !(_BYTE)v12 && (*(_BYTE *)(v13 + 128) & 4) != 0 )
        {
          v86 = *((_DWORD *)this + 118);
          v87 = DXGPROCESS::GetCurrent();
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v18 + 4712),
            *((_DWORD *)v87 + 122),
            v86,
            0,
            1u,
            &v115,
            a6,
            a5);
        }
        *((_BYTE *)v16 + 128) &= ~4u;
      }
      v19 = WdLogNewEntry5_WdTrace(v13, v12);
      *(_QWORD *)(v19 + 24) = v16;
      *(_QWORD *)(v19 + 32) = *(_QWORD *)(*((_QWORD *)v16 + 1) + 40LL);
      WdLogGlobalForLineNumber = 1396;
      v21 = *(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL);
      if ( (v21 & 1) != 0 )
      {
        v81 = *((_DWORD *)this + 476);
        if ( v81 || (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 0x100) == 0 )
        {
          if ( ((v21 >> 6) & 0xF) >= v81 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1402;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"VidPnSourceId < this->GetNumVidPnSources()",
              1402LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DXGDEVICE::RemovePrimaryAllocation((ADAPTER_RENDER **)this, v16);
        }
      }
      if ( (*(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL) & 8) != 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v129, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2) + 856LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v129);
        for ( i = (DXGOVERLAY *)*((_QWORD *)this + 64); i != (DXGDEVICE *)((char *)this + 512) && i; i = *(DXGOVERLAY **)i )
        {
          if ( *((struct DXGALLOCATION **)i + 6) == v16 )
          {
            DXGOVERLAY::Destroy(i);
          }
        }
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v129);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v129);
      }
      v22 = *(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL);
      if ( (v22 & 0x2000) != 0 && *((_QWORD *)v16 + 3) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList((struct _KTHREAD **)this, (v22 >> 6) & 0xF, v16);
      }
      v23 = *(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL);
      if ( (v23 & 0x200A) != 0 )
      {
        DXGDEVICE::TestAndSetDisplayedPrimary((struct _KTHREAD **)this, (v23 >> 6) & 0xF, v16, v20);
      }
      v24 = *((_QWORD *)v16 + 3);
      if ( v24 && (*((_DWORD *)v16 + 18) & 0x800) != 0 )
      {
        if ( _bittest((const signed __int32 *)(*((_QWORD *)v16 + 6) + 4LL), 0xDu) )
        {
          v121 = 0;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                              + 8LL)
                                                                                  + 640LL))(
                 *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                 v24,
                 &v121) )
          {
            if ( v121 <= 1 && a5 && !DXGADAPTER::IsCoreResourceExclusiveOwner(a5[3]) )
            {
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
              VIDMM_EXPORT::VidMmWaitOnAllocationPresentQueue(
                *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                *((struct VIDMM_MULTI_ALLOC **)v16 + 3),
                (*(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL) >> 6) & 0xF);
              COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a5, v82);
            }
          }
        }
        VIDMM_EXPORT::VidMmUnpinAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
          *((struct VIDMM_MULTI_ALLOC **)v16 + 3));
        *((_DWORD *)v16 + 18) &= ~0x800u;
      }
      v25 = DXGPROCESS::GetCurrent();
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v25 + 248));
      HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)v25 + 280), *((_DWORD *)v16 + 4));
      DxgkUnreferenceDxgAllocation((_EX_RUNDOWN_REF *)v16);
      *((_QWORD *)v25 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v25 + 31, 0);
      KeLeaveCriticalRegion();
      v26 = 0;
      if ( a5 )
      {
        v27 = a5[3];
        if ( KeGetCurrentThread() == (struct _KTHREAD *)v27[23] || ExIsResourceAcquiredExclusiveLite(v27[21]) )
        {
          v16 = v115;
        }
        else
        {
          v26 = 1;
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
          v16 = v115;
        }
      }
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v16 + 11);
      if ( v26 )
      {
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a5, v28);
      }
      v29 = *((_QWORD *)v16 + 3);
      if ( v29 )
      {
        v30 = *((_QWORD *)this + 2);
        Object = 0LL;
        v31 = (*(__int64 (__fastcall **)(_QWORD, __int64, PVOID *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v30 + 760) + 8LL)
                                                                          + 144LL))(
                *(_QWORD *)(v30 + 768),
                v29,
                &Object,
                a6.Value);
        if ( v31 < 0 )
        {
          if ( v31 != -1071775486 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1515;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"ntStatus == STATUS_GRAPHICS_ALLOCATION_BUSY",
              1515LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v33 = WdLogNewEntry5_WdTrace(v32, v12);
          *(_QWORD *)(v33 + 24) = *((_QWORD *)this + 99);
          *(_QWORD *)(v33 + 32) = *((_QWORD *)v16 + 3);
          WdLogGlobalForLineNumber = 1517;
          if ( a5 )
          {
            v34 = a5[3];
            if ( KeGetCurrentThread() == (struct _KTHREAD *)v34[23] || ExIsResourceAcquiredExclusiveLite(v34[21]) )
            {
              v16 = v115;
            }
            else
            {
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
              v16 = v115;
              if ( Object )
              {
                if ( KeWaitForSingleObject(Object, Executive, 0, 1u, 0LL) == STATUS_ALERTED )
                {
                  DXGDEVICE::FlushScheduler(this, 3, 0xFFFFFFFD, 0);
                  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
                }
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                + 760LL)
                                                                                    + 8LL)
                                                                        + 576LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                  *((_QWORD *)v115 + 3),
                  0LL,
                  4LL);
              }
              COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a5, v35);
            }
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                             + 8LL)
                                                                 + 136LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            *((_QWORD *)v16 + 3),
            0LL,
            a6.Value);
        }
        *((_QWORD *)v16 + 3) = 0LL;
      }
      else
      {
        DXGDEVICE::TraceCloseParavirtualizedAllocation(this, v16);
      }
      v36 = (void *)*((_QWORD *)v16 + 4);
      if ( v36 )
      {
        v12 = (__int64)v119;
        v119[(unsigned int)v122] = v36;
        LODWORD(v122) = v122 + 1;
        *((_QWORD *)v16 + 4) = 0LL;
      }
      LOBYTE(v12) = v113;
      v115 = v17;
      v16 = v17;
      v13 = (__int64)v17;
    }
    while ( v17 );
    v11 = v118;
  }
  if ( (_DWORD)v122 )
  {
    v126 = -1;
    v37 = *((_QWORD *)this + 2);
    *((_QWORD *)&v122 + 1) = v119;
    v120 = (struct DXGALLOCATION *)*((_QWORD *)this + 77);
    v127 = 0LL;
    if ( (qword_1401694D0 & 2) != 0 )
    {
      v128 = 1;
      v126 = 5029;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerEnter, v14, 5029);
      }
    }
    else
    {
      v128 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v126, 5029);
    v38 = DXGPROCESS::GetCurrent();
    LODWORD(v117) = 0;
    v39 = v38;
    v40 = (DXGPUSHLOCK *)(((unsigned __int64)v38 + 152) & -(__int64)(v38 != 0LL));
    if ( v40
      && *(struct _KTHREAD **)((((unsigned __int64)v38 + 152) & -(__int64)(v38 != 0LL)) + 8) == KeGetCurrentThread() )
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
    if ( v39 )
    {
      DXGPUSHLOCK::AcquireExclusive(v40);
      LODWORD(v117) = 2;
    }
    DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v37 + 16), 1);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v37 + 16) + 4852LL), 1u);
    CurrentIrql = KeGetCurrentIrql();
    v42 = CurrentIrql;
    v43 = 0LL;
    if ( CurrentIrql < 2u && (v44 = DXGTHREAD::GetCurrent(), (v43 = v44) != 0LL) )
    {
      v45 = *((_DWORD *)v44 + 12);
    }
    else
    {
      v45 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
      (DXGVALIDATIONPROCESSATTACH *)v131,
      *(struct DXGADAPTER **)(v37 + 16));
    LODWORD(v118) = (*(__int64 (__fastcall **)(struct DXGALLOCATION *, __int128 *))(*(_QWORD *)(v37 + 16) + 728LL))(
                      v120,
                      &v122);
    if ( v131[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v42 != KeGetCurrentIrql() )
    {
      v89 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, v37, v42, v89);
      WdLogGlobalForLineNumber = 3070;
    }
    if ( v43 )
    {
      v47 = *((int *)v43 + 12);
      if ( (_DWORD)v47 != v45 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v43 + 12), v45, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v37 + 16) + 4852LL));
    v48 = (_QWORD *)WdLogNewEntry5_WdTrace(v47, v46);
    v49 = (int)v118;
    v50 = v120;
    v51 = v49;
    v48[3] = (int)v118;
    v48[4] = v50;
    v48[5] = (unsigned int)v122;
    v48[6] = **((_QWORD **)&v122 + 1);
    WdLogGlobalForLineNumber = 3076;
    if ( (_DWORD)v49 )
    {
      WdLogSingleEntry1(2LL, v49);
      WdLogGlobalForLineNumber = 3078;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned an invalid NTSTATUS code: 0x%I64x",
        v51,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v37 + 16));
    if ( (_DWORD)v117 == 2 )
    {
      *((_QWORD *)v40 + 1) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v40, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v126);
    if ( v128 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v53, v126);
    }
  }
  v114 = 1;
  v54 = 0LL;
  v117 = 0LL;
  v55 = 1;
  if ( v11 )
  {
    if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
    {
      v67 = *((_QWORD *)v11 + 7);
      if ( v67 )
      {
        v68 = *(_QWORD *)(v67 + 152);
        if ( v68 )
        {
          if ( *(DXGDEVICE **)(v68 + 80) == this )
          {
            v60 = (*(_DWORD *)(v68 + 72))-- == 1;
            if ( v60 )
            {
              DXGAUTOMUTEX::DXGAUTOMUTEX(
                (DXGAUTOMUTEX *)v130,
                (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)v11 + 7) + 152LL) + 8LL),
                0);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v130);
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 7) + 152LL) + 80LL) = 0LL;
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v130);
            }
          }
        }
        v69 = *((_QWORD *)v11 + 7);
        v70 = *(_QWORD *)(v69 + 136);
        if ( (*(_DWORD *)(v70 - 44) & 2) != 0 )
        {
          v12 = 1LL;
          if ( *(_DWORD *)(v69 + 132) != 1 )
          {
            v90 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
            if ( *((_DWORD *)v90 + 74) <= 1u || !DXGADAPTER::IsDxgmms2(v90) )
            {
              WdLogSingleEntry0((unsigned int)v12);
              WdLogGlobalForLineNumber = 1635;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"1 == pResource->m_pSharedResource->m_AllocationCount || GetRenderAdapter()->GetPhysicalAdapterCount() > "
                 "1 && GetRenderAdapter()->IsDxgmms2()",
                1635LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v12 = 1LL;
            }
          }
          if ( ((*(_DWORD *)(v70 - 44) >> 6) & 0xFu) >= *((_DWORD *)this + 476)
            && ((unsigned __int8)BYTE1(*(_DWORD *)(*((_QWORD *)this + 5) + 408LL)) & (unsigned __int8)v12) == 0 )
          {
            WdLogSingleEntry0((unsigned int)v12);
            WdLogGlobalForLineNumber = 1636;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAdapterAlloc->m_VidPnSourceId < this->GetNumVidPnSources() || GetProcess()->IsVmProcess()",
              1636LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v91 = (*(_DWORD *)(v70 - 44) >> 6) & 0xF;
          if ( *((struct DXGRESOURCE **)this + v91 + 83) == v11 )
          {
            *((_QWORD *)this + v91 + 83) = 0LL;
          }
        }
        v71 = *((_QWORD *)v11 + 3);
        v72 = 0;
        while ( v71 )
        {
          v71 = *(_QWORD *)(v71 + 64);
          ++v72;
        }
        v73 = (volatile signed __int32 *)*((_QWORD *)v11 + 7);
        if ( _InterlockedExchangeAdd(v73 + 17, 0xFFFFFFFF) == 1 )
        {
          DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)v73, v119, v72);
        }
        *((_QWORD *)v11 + 7) = 0LL;
        v54 = 0LL;
      }
      v55 = 0;
      v114 = 0;
    }
    else
    {
      v54 = (void *)*((_QWORD *)v11 + 7);
      v117 = v54;
    }
  }
  v56 = (DXGALLOCATION *)P;
  v115 = (struct DXGALLOCATION *)P;
  v57 = P;
  memset(&v125, 0, sizeof(v125));
  if ( P )
  {
    v58 = P;
    v59 = P;
    while ( 1 )
    {
      v60 = (v59[18] & 0x800) == 0;
      v61 = (struct DXGALLOCATION *)*((_QWORD *)v58 + 8);
      v120 = v61;
      v118 = v61;
      if ( !v60 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1688;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_Pinned == FALSE",
          1688LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)v57 + 18) & 0x7FE) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1689;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_DirectFlipIndex == 0",
          1689LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v62 = *((_QWORD *)v57 + 6);
      if ( v62 )
      {
        if ( !v55 )
        {
          goto LABEL_122;
        }
        if ( (*((_BYTE *)this + 1917) & 1) != 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
          {
            v75 = *(_QWORD *)(v62 + 112);
            v76 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
            v77 = (*(_DWORD *)(v62 + 4) >> 21) & 0x3F;
            ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
            McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
              v79,
              (const EVENT_DESCRIPTOR *)"\"",
              v80,
              ProcessID,
              (char)this,
              v76,
              0,
              v75,
              v92,
              v93,
              v94,
              v95,
              v96,
              v97,
              v98,
              v99,
              v62,
              v100,
              v101,
              v102,
              v103,
              v104,
              v105,
              v106,
              v107,
              v108,
              v109,
              v110,
              v111,
              v112,
              v77,
              0);
            v55 = v114;
            v61 = v120;
          }
        }
        else if ( *(_QWORD *)(v62 + 8) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 112LL))(
            *((_QWORD *)this + 99),
            0LL);
          *(_QWORD *)(v62 + 8) = 0LL;
        }
        v63 = *(void **)(*((_QWORD *)v57 + 6) + 16LL);
        if ( v63 )
        {
          v12 = (__int64)v119;
          v119[v125.NumAllocations++] = v63;
          *(_QWORD *)(*((_QWORD *)v57 + 6) + 16LL) = 0LL;
        }
      }
      else if ( !v55 )
      {
LABEL_122:
        if ( !v11 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1711;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 1711LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*((_DWORD *)v11 + 1) & 1) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1712;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pResource->m_SharedResource",
            1712LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( !v116 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1713;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bDestroyResource", 1713LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      v64 = (void *)*((_QWORD *)v57 + 6);
      if ( (!v11 || (*((_DWORD *)v11 + 1) & 1) == 0) && v64 )
      {
        DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(*((void ***)v57 + 6));
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v64);
      }
      v58 = v118;
      v57 = v61;
      v115 = v61;
      v59 = v118;
      if ( !v61 )
      {
        v54 = v117;
        v56 = (DXGALLOCATION *)P;
        break;
      }
    }
  }
  if ( v55 )
  {
    v65 = v116;
    v125.Flags.Value = 0;
    if ( v11 )
    {
      v125.Flags.Value = v116 != 0;
    }
    v125.hResource = v54;
    if ( v125.NumAllocations )
    {
      v125.pAllocationList = v119;
    }
    else
    {
      v125.pAllocationList = 0LL;
      if ( !v116 || !v54 )
      {
        goto LABEL_89;
      }
    }
    ADAPTER_RENDER::DdiDestroyAllocation(*((ADAPTER_RENDER **)this + 2), &v125, 0LL);
    if ( v11 && !v65 )
    {
      if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1761;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!(pResource->m_SharedResource)",
          1761LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_QWORD *)v11 + 7) = v125.hResource;
    }
  }
LABEL_89:
  if ( v56 )
  {
    v66 = v56;
    do
    {
      v66 = (DXGALLOCATION *)*((_QWORD *)v66 + 8);
      DXGALLOCATION::~DXGALLOCATION(v56, v12);
      ExFreePoolWithTag(v56, 0);
      v56 = v66;
    }
    while ( v66 );
  }
}
