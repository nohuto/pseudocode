/*
 * XREFs of ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callers:
 *     ?VmBusSubmitPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAPEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAVDXGAUTOPUSHLOCK@@H@Z
 *     ?GetPresentHistoryTokenSlot@DXGPRESENTHISTORYTOKENQUEUE@@QEAAPEAU_D3DKMT_PRESENTHISTORYTOKEN@@XZ
 *     ?GetSizeOfPresentToken@@YAIPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidSchSubmitCommandContextless@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     DxgkLogInternalTriageEvent
 *     Feature_1212555576__private_IsEnabledDeviceUsageNoInline
 *     Feature_3652697401__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGADAPTER::SubmitPresentHistoryTokenFromVm(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a6,
        __int64 a7,
        unsigned int a8,
        int a9,
        void *a10,
        unsigned int a11)
{
  char v11; // r12
  __int64 v14; // r13
  struct _KTHREAD **Current; // rax
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r14
  int v19; // edx
  __int64 v20; // r14
  __int64 v21; // r14
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // r9
  ADAPTER_RENDER *v31; // rdi
  struct VIDSCH_SUBMIT_DATA_BASE *v32; // rsi
  __int64 v33; // r8
  __int64 v34; // rdx
  unsigned int v35; // ebx
  __int64 v36; // rcx
  unsigned int SizeOfPresentToken; // ebx
  struct DXGGLOBAL *Global; // rax
  ADAPTER_RENDER *v39; // rdi
  _SLIST_HEADER *PresentHistoryTokenQueue; // r13
  void *Alignment; // rcx
  struct _D3DKMT_PRESENTHISTORYTOKEN *PresentHistoryTokenSlot; // r15
  const char *v43; // rdx
  struct DXGGLOBAL *v44; // rax
  PVOID v45; // rax
  unsigned __int64 v46; // rbx
  int v47; // eax
  PVOID v48; // rax
  __int64 v49; // rax
  __int64 v50; // r10
  __int64 v51; // r8
  void *v52; // rax
  int v53; // r15d
  int v54; // ebx
  int v55; // edx
  __int64 v56; // r9
  int v57; // edi
  int v58; // r13d
  int v59; // r9d
  __int64 v60; // rdx
  int v61; // r9d
  int v62; // r9d
  int v63; // r9d
  int v64; // r9d
  int v65; // r9d
  int v66; // r9d
  unsigned int *v67; // r10
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  unsigned int v70; // r11d
  __int128 v71; // xmm0
  int *v72; // r10
  __int64 v73; // r15
  int v74; // ecx
  DXGCONTEXT *v75; // rcx
  int v76; // eax
  struct DXGGLOBAL *v77; // rax
  __int64 v78; // rsi
  struct _KTHREAD **v79; // rdi
  __int64 v80; // rdx
  int v81; // ecx
  DXGDEVICESYNCOBJECT *v82; // rbx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  struct _VIDSCH_DEVICE *v84; // r10
  struct DXGK_PRESENT_PARAMS *v85; // [rsp+28h] [rbp-460h]
  bool v86[8]; // [rsp+30h] [rbp-458h]
  __int64 v87; // [rsp+40h] [rbp-448h]
  char v88; // [rsp+100h] [rbp-388h]
  char v89; // [rsp+104h] [rbp-384h]
  char v90; // [rsp+108h] [rbp-380h]
  DXGCONTEXT *v91[2]; // [rsp+110h] [rbp-378h] BYREF
  _QWORD v92[2]; // [rsp+120h] [rbp-368h] BYREF
  int v93; // [rsp+130h] [rbp-358h]
  void *Src; // [rsp+138h] [rbp-350h]
  _BYTE v95[16]; // [rsp+140h] [rbp-348h] BYREF
  __int64 v96[2]; // [rsp+150h] [rbp-338h] BYREF
  __int64 v97; // [rsp+160h] [rbp-328h]
  struct VIDSCH_SUBMIT_DATA_BASE *v98[2]; // [rsp+168h] [rbp-320h] BYREF
  _BYTE v99[16]; // [rsp+178h] [rbp-310h] BYREF
  unsigned int v100; // [rsp+188h] [rbp-300h]
  unsigned int v101; // [rsp+18Ch] [rbp-2FCh]
  PVOID Object; // [rsp+190h] [rbp-2F8h] BYREF
  _BYTE v103[8]; // [rsp+198h] [rbp-2F0h] BYREF
  char *v104; // [rsp+1A0h] [rbp-2E8h]
  int v105; // [rsp+1A8h] [rbp-2E0h]
  _BYTE v106[24]; // [rsp+1B0h] [rbp-2D8h] BYREF
  __int128 v107; // [rsp+1C8h] [rbp-2C0h]
  unsigned __int64 v108; // [rsp+1D8h] [rbp-2B0h] BYREF
  ADAPTER_RENDER *v109; // [rsp+1E0h] [rbp-2A8h]
  __int128 v110; // [rsp+1E8h] [rbp-2A0h]
  __int128 v111; // [rsp+1F8h] [rbp-290h]
  LARGE_INTEGER Timeout; // [rsp+208h] [rbp-280h] BYREF
  _BYTE v113[24]; // [rsp+210h] [rbp-278h] BYREF
  _BYTE v114[24]; // [rsp+228h] [rbp-260h] BYREF
  PVOID Entry[2]; // [rsp+240h] [rbp-248h] BYREF
  __int64 v116; // [rsp+250h] [rbp-238h] BYREF
  int v117; // [rsp+258h] [rbp-230h]
  _BYTE v118[160]; // [rsp+260h] [rbp-228h] BYREF
  _KAPC_STATE ApcState; // [rsp+300h] [rbp-188h] BYREF
  char v120; // [rsp+330h] [rbp-158h]
  _BYTE v122[64]; // [rsp+340h] [rbp-148h] BYREF
  _BYTE v123[64]; // [rsp+380h] [rbp-108h] BYREF
  _BYTE v124[64]; // [rsp+3C0h] [rbp-C8h] BYREF
  _DWORD v125[16]; // [rsp+400h] [rbp-88h] BYREF

  v11 = 0;
  v91[0] = 0LL;
  v14 = a1;
  Src = a6;
  Entry[0] = a10;
  v88 = 0;
  v97 = a4;
  v96[0] = a1;
  v101 = a8;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v95, a2, Current, v91, 0, 1);
  v116 = (__int64)DXGPROCESS::GetCurrent();
  v16 = v116;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v114, (struct _KTHREAD **)v116);
  v17 = (a8 >> 6) & 0xFFFFFF;
  v100 = v17;
  if ( v17 < *(_DWORD *)(v16 + 296) )
  {
    v18 = *(_QWORD *)(v16 + 280);
    if ( ((a8 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16LL * v17 + 8) & 0x60)
      && (*(_DWORD *)(v18 + 16LL * v17 + 8) & 0x2000) == 0 )
    {
      v19 = *(_DWORD *)(v18 + 16LL * v17 + 8) & 0x1F;
      if ( v19 )
      {
        if ( v19 == 11 )
        {
          v20 = *(_QWORD *)(v18 + 16LL * v17);
          if ( v20 )
          {
            v21 = *(_QWORD *)(v20 + 16);
            if ( v21 )
            {
              goto LABEL_11;
            }
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
  }
  if ( v91[0] )
  {
    v21 = *((_QWORD *)v91[0] + 2);
LABEL_11:
    _m_prefetchw((const void *)(v21 + 64));
    v22 = *(_QWORD *)(v21 + 64);
    do
    {
      if ( !v22 )
      {
        goto LABEL_14;
      }
      v23 = v22;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 64), v22 + 1, v22);
    }
    while ( v23 != v22 );
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v114);
    if ( (unsigned int)Feature_1212555576__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL);
      if ( v25 != v14 )
      {
        WdLogSingleEntry2(2LL, v25, v14);
        v26 = *(_QWORD *)(v21 + 16);
        WdLogGlobalForLineNumber = 3493;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"SubmitPresentHistoryTokenFromVm: sync object device belongs to a different adapter (device adapter: 0x%p, this: 0x%p)",
          *(_QWORD *)(v26 + 16),
          v14,
          0LL,
          0LL,
          0LL);
        v27 = &v116;
        v116 = 64245557LL;
        v117 = 0;
LABEL_18:
        LODWORD(v28) = -1073741811;
        RtlLogUnexpectedCodepath((__int64)v27);
LABEL_124:
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v95);
        goto LABEL_125;
      }
      if ( v91[0] )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v91[0] + 2) + 16LL) + 16LL);
        if ( v29 != v14 )
        {
          WdLogSingleEntry2(2LL, v29, v14);
          WdLogGlobalForLineNumber = 3503;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"SubmitPresentHistoryTokenFromVm: context device belongs to a different adapter (context adapter: 0x%p, this: 0x%p)",
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v91[0] + 2) + 16LL) + 16LL),
            v14,
            0LL,
            0LL,
            0LL);
          v27 = (__int64 *)Entry;
          LODWORD(Entry[0]) = 64245557;
          *(PVOID *)((char *)Entry + 4) = (PVOID)1;
          goto LABEL_18;
        }
      }
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99,
      (struct DXGDEVICE *)v21);
    v104 = 0LL;
    v105 = 0;
    if ( v91[0] )
    {
      v104 = (char *)v91[0] + 440;
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v103);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v106,
      (struct DXGADAPTER *)v14,
      1);
    if ( *(_DWORD *)(v14 + 200) != 1 )
    {
      LODWORD(v28) = -1073741130;
      goto LABEL_123;
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v118, v21, 2, v30, 0);
    LODWORD(v28) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v118, 0LL);
    if ( (int)v28 < 0 )
    {
      goto LABEL_117;
    }
    v31 = *(ADAPTER_RENDER **)(v14 + 3176);
    v92[0] = 0LL;
    v109 = v31;
    CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v98, v31, 1);
    v32 = v98[0];
    if ( !v98[0] )
    {
LABEL_36:
      LODWORD(v28) = -1073741801;
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v98);
      CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)v92);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
LABEL_123:
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v103);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99);
      goto LABEL_124;
    }
    *((_DWORD *)v98[0] + 1) |= 8u;
    v33 = 0xFFFFFFFFLL;
    v34 = v97;
    v35 = *(_DWORD *)v32 & 0xFFFFFFDF | a3 & 0x20;
    *((_DWORD *)v32 + 29) = -1;
    *(_DWORD *)v32 = v35 | 0x40000;
    *((_QWORD *)v32 + 70) = *(_QWORD *)(*(_QWORD *)(v21 + 112) + 104LL) + 160LL;
    v36 = a5;
    *((_DWORD *)v32 + 142) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 112) + 104LL) + 392LL);
    *((_QWORD *)v32 + 74) = a7;
    *((_QWORD *)v32 + 72) = v34;
    *((_QWORD *)v32 + 73) = a5;
    *((_QWORD *)v32 + 12) = v34;
    *((_QWORD *)v32 + 13) = a5;
    if ( a11 != -1 )
    {
      if ( v116 )
      {
        if ( a9 )
        {
          if ( a6 )
          {
            SizeOfPresentToken = GetSizeOfPresentToken(a6);
            if ( SizeOfPresentToken )
            {
              Object = 0LL;
              Global = DXGGLOBAL::GetGlobal();
              LODWORD(v28) = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
                               *((DXGSESSIONMGR **)Global + 122),
                               a11,
                               (struct _KPROCESS **)&Object);
              if ( (int)v28 < 0 )
              {
                goto LABEL_116;
              }
              v120 = 0;
              CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
              v39 = v109;
              DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v113, (struct _KTHREAD **)v109 + 122, 0);
              DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v113);
              PresentHistoryTokenQueue = (_SLIST_HEADER *)ADAPTER_RENDER::GetPresentHistoryTokenQueue(
                                                            v39,
                                                            (struct DXGAUTOPUSHLOCK *)v113,
                                                            0);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v113);
              ObfDereferenceObject(Object);
              CPROCESSATTACHHELPER::Detach(&ApcState);
              if ( PresentHistoryTokenQueue )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
                COREDEVICEACCESS::Release((COREDEVICEACCESS *)v118);
                Alignment = (void *)PresentHistoryTokenQueue[4].Alignment;
                Timeout.QuadPart = -20000000LL;
                KeWaitForSingleObject(Alignment, Executive, 0, 1u, &Timeout);
                PresentHistoryTokenSlot = (struct _D3DKMT_PRESENTHISTORYTOKEN *)DXGPRESENTHISTORYTOKENQUEUE::GetPresentHistoryTokenSlot(PresentHistoryTokenQueue);
                DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
                COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v118, v43);
                if ( PresentHistoryTokenSlot )
                {
                  memmove(PresentHistoryTokenSlot, Src, SizeOfPresentToken);
                  *((_DWORD *)v32 + 1) |= 0x10u;
                  *((_QWORD *)v32 + 12) = PresentHistoryTokenQueue;
                  *((_QWORD *)v32 + 13) = PresentHistoryTokenSlot;
                  v44 = DXGGLOBAL::GetGlobal();
                  v45 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v44 + 1136));
                  v46 = (unsigned __int64)v45;
                  if ( !v45 )
                  {
                    goto LABEL_36;
                  }
                  memset(v45, 0, 0x5F8uLL);
                  *(_DWORD *)(v46 + 20) = a9;
                  *(_BYTE *)(v46 + 1512) = 1;
                  *(_QWORD *)(v46 + 1496) = v91;
                  v108 = v46;
                  v47 = PrepareIndependentFlipToken(
                          PresentHistoryTokenSlot,
                          v46,
                          v32,
                          v91[0],
                          0LL,
                          (struct CRefCountedBuffer *)Entry[0]);
                  LODWORD(v28) = v47;
                  if ( v47 < 0 )
                  {
                    WdLogSingleEntry1(3LL, v47);
                    WdLogGlobalForLineNumber = 3670;
                    ExpInterlockedPushEntrySList(
                      PresentHistoryTokenQueue + 3,
                      (PSLIST_ENTRY)(&PresentHistoryTokenSlot[-1].Token.SurfaceComplete + 131));
                    v49 = *((_QWORD *)v32 + 72);
                    *((_DWORD *)v32 + 1) &= ~0x10u;
                    *((_QWORD *)v32 + 12) = v49;
                    *((_QWORD *)v32 + 13) = *((_QWORD *)v32 + 73);
                  }
                  else
                  {
                    *((_DWORD *)v32 + 1) |= 0x20u;
                    v48 = Entry[0];
                    if ( Entry[0] )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)Entry[0] + 3);
                      v32 = v98[0];
                      v11 = 1;
                    }
                    *((_QWORD *)v32 + 100) = v48;
                  }
                  v92[0] = *((_QWORD *)v32 + 4);
                  v88 = v11;
                  DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v108);
                  if ( (int)v28 < 0 )
                  {
                    goto LABEL_116;
                  }
                }
              }
              v14 = v96[0];
            }
          }
        }
      }
    }
    if ( !bTracingEnabled )
    {
LABEL_95:
      v75 = v91[0];
      if ( v91[0] )
      {
        if ( (*((_DWORD *)v91[0] + 98) & 0x10) != 0 )
        {
          v76 = DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v91[0], 0LL, 0, 1, 0LL, 0LL, 1);
          v28 = v76;
          if ( v76 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v91[0], v76);
            WdLogGlobalForLineNumber = 3723;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DXGCONTEXT: 0x%I64x Failed to SynchronizeImplicitQueueWithRenderQueues, returning",
              (__int64)v91[0],
              v28,
              0LL,
              0LL,
              0LL);
LABEL_116:
            CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v98);
            CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)v92);
LABEL_117:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v103);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99);
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v95);
            if ( (int)v28 >= 0 )
            {
LABEL_125:
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v21 + 16), (struct DXGDEVICE *)v21);
              }
              return (unsigned int)v28;
            }
            v11 = v88;
LABEL_120:
            if ( v11 )
            {
              CRefCountedBuffer::RefCountedBufferRelease(Entry[0]);
            }
            goto LABEL_125;
          }
          v75 = v91[0];
        }
        LODWORD(v28) = DXGCONTEXT::SubmitCommandToImplicitQueue(v75, v32);
        goto LABEL_116;
      }
      v77 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v96, v77, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v96);
      v78 = v116;
      v79 = (struct _KTHREAD **)(v116 + 248);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v116 + 248));
      if ( v100 < *(_DWORD *)(v78 + 296) )
      {
        v80 = *(_QWORD *)(v78 + 280);
        if ( ((v101 >> 25) & 0x60) == (*(_BYTE *)(v80 + 16LL * v100 + 8) & 0x60)
          && (*(_DWORD *)(v80 + 16LL * v100 + 8) & 0x2000) == 0 )
        {
          v81 = *(_DWORD *)(v80 + 16LL * v100 + 8) & 0x1F;
          if ( v81 )
          {
            if ( v81 == 11 )
            {
              v82 = *(DXGDEVICESYNCOBJECT **)(v80 + 16LL * v100);
LABEL_108:
              _InterlockedDecrement((volatile signed __int32 *)v79 + 4);
              ExReleasePushLockSharedEx((PULONG_PTR)v79, 0);
              KeLeaveCriticalRegion();
              if ( (unsigned int)Feature_3652697401__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( v82 && *((_QWORD *)v82 + 2) == v21 )
                {
                  goto LABEL_115;
                }
              }
              else if ( !v82 || *((_QWORD *)v82 + 2) == v21 )
              {
LABEL_115:
                v88 = v11;
                VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(v82);
                LODWORD(v28) = VIDSCH_EXPORT::VidSchSubmitCommandContextless(
                                 *((VIDSCH_EXPORT **)v109 + 92),
                                 v98[0],
                                 v84,
                                 VidSchSyncObject);
                DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v96);
                goto LABEL_116;
              }
              LODWORD(v28) = -1073741811;
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v96);
              CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v98);
              CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)v92);
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v103);
              DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v99);
              DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v95);
              goto LABEL_120;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v82 = 0LL;
      goto LABEL_108;
    }
    if ( (*((_DWORD *)v32 + 1) & 0x10) == 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v87) = 0;
        *(_DWORD *)v86 = 0;
        LODWORD(v85) = 2;
        McTemplateK0ppqqxdqp_EtwWriteTransfer(
          v36,
          &EventSubmitPresentHistory,
          v33,
          v14,
          *((_QWORD *)v32 + 13),
          v85,
          *(_QWORD *)v86,
          0LL,
          v87,
          0,
          *((_QWORD *)v32 + 70));
      }
      goto LABEL_95;
    }
    v50 = *((_QWORD *)v32 + 70);
    v51 = *((_QWORD *)v32 + 13);
    v97 = v50;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
    {
      goto LABEL_95;
    }
    LOBYTE(v52) = 0;
    v89 = 0;
    LOBYTE(v53) = 0;
    Src = 0LL;
    v54 = 0;
    v90 = 0;
    v55 = 0;
    v56 = 0LL;
    v57 = 0;
    v58 = 0;
    v107 = 0LL;
    v111 = 0LL;
    v110 = 0LL;
    if ( !v51 )
    {
LABEL_93:
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v87) = v57;
        *(_DWORD *)v86 = v55;
        LODWORD(v85) = v54;
        McTemplateK0ppqqxdqp_EtwWriteTransfer(
          Microsoft_Windows_DxgKrnlEnableBits,
          &EventSubmitPresentHistory,
          v51,
          v96[0],
          v51,
          v85,
          *(_QWORD *)v86,
          v56,
          v87,
          v58,
          v50);
      }
      goto LABEL_95;
    }
    v54 = *(_DWORD *)v51;
    v59 = *(_DWORD *)v51;
    v60 = *(unsigned int *)(v51 + 4);
    v93 = *(_DWORD *)(v51 + 4);
    v61 = v59 - 1;
    if ( v61 )
    {
      v62 = v61 - 1;
      if ( !v62 )
      {
        v56 = *(_QWORD *)(v51 + 24);
        goto LABEL_68;
      }
      v63 = v62 - 1;
      if ( !v63 )
      {
        v56 = *(_QWORD *)(v51 + 16);
        goto LABEL_66;
      }
      v64 = v63 - 1;
      if ( !v64 || (v65 = v64 - 1) == 0 || (v66 = v65 - 1) == 0 || (unsigned int)(v66 - 1) < 2 )
      {
        v56 = *(_QWORD *)(v51 + 16);
        goto LABEL_62;
      }
      v56 = 0LL;
      if ( v54 != 1 )
      {
        if ( v54 != 2 )
        {
          if ( v54 != 3 )
          {
LABEL_62:
            v67 = 0LL;
            if ( v54 != 1 )
            {
              if ( v54 != 2 )
              {
                goto LABEL_70;
              }
              goto LABEL_69;
            }
LABEL_84:
            v71 = *(_OWORD *)(v51 + 32);
            v52 = *(void **)(v51 + 48);
            Src = v52;
            v107 = v71;
            goto LABEL_85;
          }
LABEL_66:
          v67 = (unsigned int *)(v51 + 40);
          goto LABEL_85;
        }
LABEL_68:
        v67 = (unsigned int *)(v51 + 812);
LABEL_69:
        v68 = *(_OWORD *)(v51 + 96);
        v52 = *(void **)(v51 + 112);
        Src = v52;
        v107 = v68;
        v60 = *(unsigned int *)(v51 + 748);
        v69 = *(_OWORD *)(v51 + 756);
        v53 = *(_DWORD *)(v51 + 752);
        v111 = *(_OWORD *)(v51 + 732);
        v89 = v60;
        v110 = v69;
        v90 = v53;
LABEL_70:
        if ( v54 == 2 )
        {
          v57 = *(_DWORD *)(v51 + 60);
          goto LABEL_86;
        }
        v90 = v53;
        if ( v54 == 6 )
        {
          v57 = *(_DWORD *)(v51 + 24);
          goto LABEL_74;
        }
        if ( v54 == 9 )
        {
          v57 = *(_DWORD *)(v51 + 32);
LABEL_74:
          v90 = v53;
LABEL_75:
          v58 = 0;
LABEL_76:
          if ( v67 )
          {
            v70 = *v67;
            if ( *v67 >= 0x10 )
            {
              v70 = 16;
            }
            else if ( !v70 )
            {
              goto LABEL_90;
            }
            v72 = (int *)(v67 + 3);
            v73 = v70;
            v60 = 0LL;
            do
            {
              *(_DWORD *)((char *)v125 + v60) = *(v72 - 2);
              v60 += 4LL;
              v74 = *v72;
              v72 += 4;
              *(_DWORD *)&v123[v60 + 60] = v74;
              *(_DWORD *)&v122[v60 + 60] = *(v72 - 5);
              *(_DWORD *)&v122[v60 - 4] = *(v72 - 3);
              --v73;
            }
            while ( v73 );
LABEL_90:
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
            {
              McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer(
                HIDWORD(Src),
                v60,
                v51,
                v96[0],
                v51,
                v54,
                v93,
                v56,
                v57,
                v58,
                v107,
                SBYTE8(v107),
                SBYTE4(v107),
                SBYTE12(v107),
                (char)v52,
                SBYTE4(Src),
                v70,
                (__int64)v125,
                (__int64)v124,
                (__int64)v123,
                (__int64)v122,
                v111,
                SBYTE8(v111),
                SBYTE4(v111),
                SBYTE12(v111),
                v89,
                v90,
                v110,
                SBYTE8(v110),
                SBYTE4(v110),
                SBYTE12(v110),
                v97);
            }
            goto LABEL_95;
          }
          v55 = v93;
          v50 = v97;
          goto LABEL_93;
        }
LABEL_85:
        if ( v54 != 2 )
        {
          goto LABEL_75;
        }
LABEL_86:
        v58 = *(_DWORD *)(v51 + 796);
        goto LABEL_76;
      }
    }
    else
    {
      v56 = *(_QWORD *)(v51 + 16);
    }
    v67 = (unsigned int *)(v51 + 56);
    goto LABEL_84;
  }
LABEL_14:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v114);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v95);
  return 3221225485LL;
}
