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
  void **v12; // rdx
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
  int v37; // r14d
  __int64 v38; // rsi
  struct DXGPROCESS *v39; // rax
  struct DXGPROCESS *v40; // rbx
  DXGPUSHLOCK *v41; // rdi
  KIRQL CurrentIrql; // al
  __int64 v43; // r12
  struct DXGTHREAD *v44; // rbx
  struct DXGTHREAD *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  void *v54; // rcx
  char v55; // si
  DXGALLOCATION *v56; // rdi
  PVOID v57; // rbx
  PVOID v58; // r12
  _DWORD *v59; // rax
  struct DXGALLOCATION *v60; // r14
  __int64 v61; // rdi
  void *v62; // rcx
  void **v63; // rbx
  int v64; // ebx
  DXGALLOCATION *v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rax
  unsigned int v71; // r8d
  volatile signed __int32 *v72; // rcx
  __int64 v73; // rax
  void *ProcessID; // rax
  __int64 v75; // r8
  unsigned int v77; // r8d
  const char *v78; // rdx
  int v79; // esi
  int v80; // edi
  struct DXGPROCESS *Current; // rax
  int v82; // edi
  struct DXGPROCESS *v83; // rax
  DXGOVERLAY *i; // rdi
  KIRQL v85; // al
  DXGADAPTER *v86; // rcx
  __int64 v87; // rax
  int v88; // [rsp+40h] [rbp-140h]
  int v89; // [rsp+48h] [rbp-138h]
  int v90; // [rsp+50h] [rbp-130h]
  int v91; // [rsp+58h] [rbp-128h]
  int v92; // [rsp+60h] [rbp-120h]
  int v93; // [rsp+68h] [rbp-118h]
  int v94; // [rsp+70h] [rbp-110h]
  int v95; // [rsp+78h] [rbp-108h]
  int v96; // [rsp+88h] [rbp-F8h]
  int v97; // [rsp+90h] [rbp-F0h]
  int v98; // [rsp+98h] [rbp-E8h]
  int v99; // [rsp+A0h] [rbp-E0h]
  int v100; // [rsp+A8h] [rbp-D8h]
  int v101; // [rsp+B0h] [rbp-D0h]
  int v102; // [rsp+B8h] [rbp-C8h]
  int v103; // [rsp+C0h] [rbp-C0h]
  int v104; // [rsp+C8h] [rbp-B8h]
  int v105; // [rsp+D0h] [rbp-B0h]
  int v106; // [rsp+D8h] [rbp-A8h]
  int v107; // [rsp+E0h] [rbp-A0h]
  int v108; // [rsp+E8h] [rbp-98h]
  char v109; // [rsp+100h] [rbp-80h]
  struct DXGALLOCATION *v110; // [rsp+108h] [rbp-78h] BYREF
  int v111; // [rsp+110h] [rbp-70h]
  void *v112; // [rsp+118h] [rbp-68h]
  void **v113; // [rsp+120h] [rbp-60h]
  unsigned int v114; // [rsp+128h] [rbp-58h] BYREF
  struct DXGRESOURCE *v115; // [rsp+130h] [rbp-50h]
  __int64 v116; // [rsp+138h] [rbp-48h]
  __int128 v117; // [rsp+140h] [rbp-40h] BYREF
  PVOID Object; // [rsp+150h] [rbp-30h] BYREF
  PVOID P; // [rsp+158h] [rbp-28h]
  struct _DXGKARG_DESTROYALLOCATION v120; // [rsp+160h] [rbp-20h] BYREF
  int v121; // [rsp+180h] [rbp+0h] BYREF
  __int64 v122; // [rsp+188h] [rbp+8h]
  char v123; // [rsp+190h] [rbp+10h]
  _BYTE v124[16]; // [rsp+198h] [rbp+18h] BYREF
  _BYTE v125[16]; // [rsp+1A8h] [rbp+28h] BYREF
  _BYTE v126[8]; // [rsp+1B8h] [rbp+38h] BYREF
  _KAPC_STATE ApcState; // [rsp+1C0h] [rbp+40h] BYREF
  _BYTE v128[128]; // [rsp+1F0h] [rbp+70h] BYREF

  v6 = *((_QWORD *)this + 2);
  v8 = a4;
  P = a4;
  v111 = a3;
  v10 = *(_QWORD *)(v6 + 16);
  v11 = a2;
  v115 = a2;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1326;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1326LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v128, 0, sizeof(v128));
  if ( ((unsigned __int64)v11 & -(__int64)(a3 != 0)) == 0
    || (v113 = *(void ***)(((unsigned __int64)v11 & -(__int64)(a3 != 0)) + 0x40)) == 0LL )
  {
    v113 = (void **)v128;
  }
  v117 = 0LL;
  if ( v11 && a3 )
  {
    v73 = WdLogNewEntry5_WdTrace(v13, v12);
    *(_QWORD *)(v73 + 24) = v11;
    v13 = *((_QWORD *)v11 + 1);
    v12 = *(void ***)(v13 + 40);
    *(_QWORD *)(v73 + 32) = v12;
    WdLogGlobalForLineNumber = 1369;
  }
  LOBYTE(v12) = 0;
  v109 = 0;
  v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(v15 + 209) )
  {
    if ( a3 )
    {
      if ( v11 )
      {
        v79 = *((_DWORD *)v11 + 5);
        if ( v79 )
        {
          v80 = *((_DWORD *)this + 118);
          Current = DXGPROCESS::GetCurrent();
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v15 + 4712),
            *((_DWORD *)Current + 122),
            v80,
            v79,
            0,
            0LL,
            a6,
            a5);
          *((_DWORD *)v11 + 5) = 0;
          LOBYTE(v12) = 1;
          v8 = (struct DXGALLOCATION *)P;
          v109 = 1;
        }
      }
    }
  }
  v110 = v8;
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
          v82 = *((_DWORD *)this + 118);
          v83 = DXGPROCESS::GetCurrent();
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v18 + 4712),
            *((_DWORD *)v83 + 122),
            v82,
            0,
            1u,
            &v110,
            a6,
            a5);
        }
        *((_BYTE *)v16 + 128) &= ~4u;
      }
      v19 = WdLogNewEntry5_WdTrace(v13, v12);
      *(_QWORD *)(v19 + 24) = v16;
      *(_QWORD *)(v19 + 32) = *(_QWORD *)(*((_QWORD *)v16 + 1) + 40LL);
      WdLogGlobalForLineNumber = 1418;
      v21 = *(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL);
      if ( (v21 & 1) != 0 )
      {
        v77 = *((_DWORD *)this + 476);
        if ( v77 || (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 0x100) == 0 )
        {
          if ( ((v21 >> 6) & 0xF) >= v77 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1424;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"VidPnSourceId < this->GetNumVidPnSources()",
              1424LL,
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
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v124, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2) + 856LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v124);
        for ( i = (DXGOVERLAY *)*((_QWORD *)this + 64); i != (DXGDEVICE *)((char *)this + 512) && i; i = *(DXGOVERLAY **)i )
        {
          if ( *((struct DXGALLOCATION **)i + 6) == v16 )
          {
            DXGOVERLAY::Destroy(i);
          }
        }
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v124);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v124);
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
          v114 = 0;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                                              + 8LL)
                                                                                  + 640LL))(
                 *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                 v24,
                 &v114) )
          {
            if ( v114 <= 1 && a5 && !DXGADAPTER::IsCoreResourceExclusiveOwner(a5[3]) )
            {
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
              VIDMM_EXPORT::VidMmWaitOnAllocationPresentQueue(
                *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                *((struct VIDMM_MULTI_ALLOC **)v16 + 3),
                (*(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL) >> 6) & 0xF);
              COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a5, v78);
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
        if ( KeGetCurrentThread() != (struct _KTHREAD *)v27[23] && !ExIsResourceAcquiredExclusiveLite(v27[21]) )
        {
          v26 = 1;
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
        }
        v16 = v110;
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
            WdLogGlobalForLineNumber = 1537;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"ntStatus == STATUS_GRAPHICS_ALLOCATION_BUSY",
              1537LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v33 = WdLogNewEntry5_WdTrace(v32, v12);
          *(_QWORD *)(v33 + 24) = *((_QWORD *)this + 99);
          *(_QWORD *)(v33 + 32) = *((_QWORD *)v16 + 3);
          WdLogGlobalForLineNumber = 1539;
          if ( a5 )
          {
            v34 = a5[3];
            if ( KeGetCurrentThread() == (struct _KTHREAD *)v34[23] || ExIsResourceAcquiredExclusiveLite(v34[21]) )
            {
              v16 = v110;
            }
            else
            {
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
              v16 = v110;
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
                  *((_QWORD *)v110 + 3),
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
        DXGDEVICE::TraceCloseParavirtualizedAllocation((DXGPROCESS **)this, v16);
      }
      v36 = (void *)*((_QWORD *)v16 + 4);
      if ( v36 )
      {
        v12 = v113;
        v113[(unsigned int)v117] = v36;
        LODWORD(v117) = v117 + 1;
        *((_QWORD *)v16 + 4) = 0LL;
      }
      LOBYTE(v12) = v109;
      v110 = v17;
      v16 = v17;
      v13 = (__int64)v17;
    }
    while ( v17 );
    v11 = v115;
  }
  v37 = 0;
  if ( (_DWORD)v117 )
  {
    v121 = -1;
    v38 = *((_QWORD *)this + 2);
    *((_QWORD *)&v117 + 1) = v113;
    v116 = *((_QWORD *)this + 77);
    v122 = 0LL;
    if ( (qword_14016A4C0 & 2) != 0 )
    {
      v123 = 1;
      v121 = 5029;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerEnter, v14, 5029);
      }
    }
    else
    {
      v123 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v121, 5029);
    v39 = DXGPROCESS::GetCurrent();
    LODWORD(v112) = 0;
    v40 = v39;
    v41 = (DXGPUSHLOCK *)(((unsigned __int64)v39 + 152) & -(__int64)(v39 != 0LL));
    if ( v41
      && *(struct _KTHREAD **)((((unsigned __int64)v39 + 152) & -(__int64)(v39 != 0LL)) + 8) == KeGetCurrentThread() )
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
    if ( v40 )
    {
      DXGPUSHLOCK::AcquireExclusive(v41);
      LODWORD(v112) = 2;
    }
    DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v38 + 16), 1);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 16) + 4852LL));
    CurrentIrql = KeGetCurrentIrql();
    v43 = CurrentIrql;
    v44 = 0LL;
    if ( CurrentIrql < 2u )
    {
      v45 = DXGTHREAD::GetCurrent();
      v44 = v45;
      if ( v45 )
      {
        v37 = *((_DWORD *)v45 + 12);
      }
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
      (DXGVALIDATIONPROCESSATTACH *)v126,
      *(struct DXGADAPTER **)(v38 + 16));
    LODWORD(v115) = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(v38 + 16) + 728LL))(v116, &v117);
    if ( v126[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v43 != KeGetCurrentIrql() )
    {
      v85 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, v38, v43, v85);
      WdLogGlobalForLineNumber = 3070;
    }
    if ( v44 )
    {
      v47 = *((int *)v44 + 12);
      if ( (_DWORD)v47 != v37 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v44 + 12), v37, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 16) + 4852LL));
    v48 = (_QWORD *)WdLogNewEntry5_WdTrace(v47, v46);
    v49 = (int)v115;
    v50 = v116;
    v51 = v49;
    v48[3] = (int)v115;
    v48[4] = v50;
    v48[5] = (unsigned int)v117;
    v48[6] = **((_QWORD **)&v117 + 1);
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
    DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v38 + 16));
    if ( (_DWORD)v112 == 2 )
    {
      *((_QWORD *)v41 + 1) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v41, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v121);
    if ( v123 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v53, v121);
    }
  }
  v54 = 0LL;
  v55 = 1;
  v112 = 0LL;
  if ( v11 )
  {
    if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
    {
      v66 = *((_QWORD *)v11 + 7);
      if ( v66 )
      {
        v67 = *(_QWORD *)(v66 + 152);
        if ( v67 )
        {
          if ( *(DXGDEVICE **)(v67 + 80) == this && (*(_DWORD *)(v67 + 72))-- == 1 )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX(
              (DXGAUTOMUTEX *)v125,
              (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)v11 + 7) + 152LL) + 8LL),
              0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v125);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 7) + 152LL) + 80LL) = 0LL;
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v125);
          }
        }
        v68 = *((_QWORD *)v11 + 7);
        v69 = *(_QWORD *)(v68 + 136);
        if ( (*(_DWORD *)(v69 - 44) & 2) != 0 )
        {
          if ( *(_DWORD *)(v68 + 132) != 1 )
          {
            v86 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
            if ( *((_DWORD *)v86 + 74) <= 1u || !DXGADAPTER::IsDxgmms2(v86) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1657;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"1 == pResource->m_pSharedResource->m_AllocationCount || GetRenderAdapter()->GetPhysicalAdapterCount() > "
                 "1 && GetRenderAdapter()->IsDxgmms2()",
                1657LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          if ( ((*(_DWORD *)(v69 - 44) >> 6) & 0xFu) >= *((_DWORD *)this + 476)
            && (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 0x100) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1658;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAdapterAlloc->m_VidPnSourceId < this->GetNumVidPnSources() || GetProcess()->IsVmProcess()",
              1658LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v87 = (*(_DWORD *)(v69 - 44) >> 6) & 0xF;
          if ( *((struct DXGRESOURCE **)this + v87 + 83) == v11 )
          {
            *((_QWORD *)this + v87 + 83) = 0LL;
          }
        }
        v70 = *((_QWORD *)v11 + 3);
        v71 = 0;
        while ( v70 )
        {
          v70 = *(_QWORD *)(v70 + 64);
          ++v71;
        }
        v72 = (volatile signed __int32 *)*((_QWORD *)v11 + 7);
        if ( _InterlockedExchangeAdd(v72 + 17, 0xFFFFFFFF) == 1 )
        {
          DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)v72, v113, v71);
        }
        *((_QWORD *)v11 + 7) = 0LL;
        v54 = 0LL;
      }
      v55 = 0;
    }
    else
    {
      v54 = (void *)*((_QWORD *)v11 + 7);
      v112 = v54;
    }
  }
  v56 = (DXGALLOCATION *)P;
  v57 = P;
  v110 = (struct DXGALLOCATION *)P;
  memset(&v120, 0, sizeof(v120));
  if ( P )
  {
    v58 = P;
    v59 = P;
    while ( 1 )
    {
      v60 = (struct DXGALLOCATION *)*((_QWORD *)v58 + 8);
      v58 = v60;
      if ( (v59[18] & 0x800) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1710;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_Pinned == FALSE",
          1710LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)v57 + 18) & 0x7FE) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1711;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_DirectFlipIndex == 0",
          1711LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v61 = *((_QWORD *)v57 + 6);
      if ( v61 )
      {
        if ( !v55 )
        {
          goto LABEL_120;
        }
        if ( (*((_BYTE *)this + 1917) & 1) != 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
          {
            ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
            McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
              *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
              (const EVENT_DESCRIPTOR *)"\"",
              v75,
              (__int64)ProcessID,
              (char)this,
              *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
              0,
              *(_QWORD *)(v61 + 112),
              v88,
              v89,
              v90,
              v91,
              v92,
              v93,
              v94,
              v95,
              v61,
              v96,
              v97,
              v98,
              v99,
              v100,
              v101,
              v102,
              v103,
              v104,
              v105,
              v106,
              v107,
              v108,
              (*(_DWORD *)(v61 + 4) >> 21) & 0x3F,
              0);
          }
        }
        else if ( *(_QWORD *)(v61 + 8) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 112LL))(
            *((_QWORD *)this + 99),
            0LL);
          *(_QWORD *)(v61 + 8) = 0LL;
        }
        v62 = *(void **)(*((_QWORD *)v57 + 6) + 16LL);
        if ( v62 )
        {
          v12 = v113;
          v113[v120.NumAllocations++] = v62;
          *(_QWORD *)(*((_QWORD *)v57 + 6) + 16LL) = 0LL;
        }
      }
      else if ( !v55 )
      {
LABEL_120:
        if ( !v11 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1733;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 1733LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*((_DWORD *)v11 + 1) & 1) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1734;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pResource->m_SharedResource",
            1734LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( !v111 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1735;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bDestroyResource", 1735LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      v63 = (void **)*((_QWORD *)v57 + 6);
      if ( (!v11 || (*((_DWORD *)v11 + 1) & 1) == 0) && v63 )
      {
        DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(v63);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v63);
      }
      v57 = v60;
      v59 = v60;
      v110 = v60;
      if ( !v60 )
      {
        v54 = v112;
        v56 = (DXGALLOCATION *)P;
        break;
      }
    }
  }
  if ( v55 )
  {
    v64 = v111;
    v120.Flags.Value = 0;
    if ( v11 )
    {
      v120.Flags.Value = v111 != 0;
    }
    v120.hResource = v54;
    if ( v120.NumAllocations )
    {
      v120.pAllocationList = v113;
    }
    else
    {
      v120.pAllocationList = 0LL;
      if ( !v111 || !v54 )
      {
        goto LABEL_90;
      }
    }
    ADAPTER_RENDER::DdiDestroyAllocation(*((ADAPTER_RENDER **)this + 2), &v120, 0LL);
    if ( v11 && !v64 )
    {
      if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1783;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!(pResource->m_SharedResource)",
          1783LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_QWORD *)v11 + 7) = v120.hResource;
    }
  }
LABEL_90:
  if ( v56 )
  {
    v65 = v56;
    do
    {
      v65 = (DXGALLOCATION *)*((_QWORD *)v65 + 8);
      DXGALLOCATION::~DXGALLOCATION(v56, (__int64)v12);
      ExFreePoolWithTag(v56, 0);
      v56 = v65;
    }
    while ( v65 );
  }
}
