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
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_1212555576__private_IsEnabledDeviceUsageNoInline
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
  __int64 v14; // r13
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v16; // rdi
  unsigned int v17; // eax
  struct _KTHREAD *v18; // r14
  int v19; // edx
  __int64 v20; // r14
  __int64 v21; // r14
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  __int64 v25; // rdx
  __int64 v26; // rax
  PVOID *p_Entry; // rcx
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // r9
  ADAPTER_RENDER *v31; // rdi
  __int64 v32; // r8
  struct VIDSCH_SUBMIT_DATA_BASE *v33; // rsi
  unsigned int v34; // eax
  __int64 v35; // rcx
  unsigned int SizeOfPresentToken; // ebx
  struct DXGGLOBAL *Global; // rax
  ADAPTER_RENDER *v38; // rdi
  _SLIST_HEADER *PresentHistoryTokenQueue; // r13
  void *Alignment; // rcx
  struct _D3DKMT_PRESENTHISTORYTOKEN *PresentHistoryTokenSlot; // r15
  const char *v42; // rdx
  struct DXGGLOBAL *v43; // rax
  PVOID v44; // rax
  unsigned __int64 v45; // rbx
  volatile signed __int32 *v46; // r12
  int v47; // eax
  __int64 v48; // rax
  void *v49; // r10
  __int64 v50; // r8
  __int64 v51; // rax
  int v52; // r15d
  int v53; // edi
  int v54; // edx
  __int64 v55; // r9
  int v56; // ebx
  int v57; // r12d
  int v58; // r9d
  __int64 v59; // rdx
  int v60; // r9d
  int v61; // r9d
  int v62; // r9d
  int v63; // r9d
  int v64; // r9d
  int v65; // r9d
  unsigned int *v66; // r10
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  unsigned int v69; // r11d
  __int128 v70; // xmm0
  int *v71; // r10
  __int64 v72; // r15
  int v73; // ecx
  DXGCONTEXT *v74; // rcx
  int v75; // eax
  struct DXGGLOBAL *v76; // rax
  struct _KTHREAD **v77; // rsi
  struct _KTHREAD **v78; // rdi
  struct _KTHREAD *v79; // rdx
  int v80; // ecx
  DXGDEVICESYNCOBJECT *v81; // rbx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v83; // r10
  struct DXGK_PRESENT_PARAMS *v84; // [rsp+28h] [rbp-460h]
  bool v85[8]; // [rsp+30h] [rbp-458h]
  __int64 v86; // [rsp+40h] [rbp-448h]
  char v87; // [rsp+100h] [rbp-388h]
  char v88; // [rsp+104h] [rbp-384h]
  char v89; // [rsp+108h] [rbp-380h]
  DXGCONTEXT *v90; // [rsp+110h] [rbp-378h] BYREF
  __int64 v91; // [rsp+118h] [rbp-370h]
  __int64 v92; // [rsp+128h] [rbp-360h] BYREF
  int v93; // [rsp+130h] [rbp-358h]
  _BYTE v94[16]; // [rsp+138h] [rbp-350h] BYREF
  void *Src; // [rsp+148h] [rbp-340h]
  struct VIDSCH_SUBMIT_DATA_BASE *v96[2]; // [rsp+150h] [rbp-338h] BYREF
  unsigned int v97; // [rsp+160h] [rbp-328h]
  unsigned int v98; // [rsp+164h] [rbp-324h]
  PVOID Object; // [rsp+168h] [rbp-320h] BYREF
  __int64 v100; // [rsp+170h] [rbp-318h]
  _BYTE v101[16]; // [rsp+178h] [rbp-310h] BYREF
  _BYTE v102[8]; // [rsp+188h] [rbp-300h] BYREF
  char *v103; // [rsp+190h] [rbp-2F8h]
  int v104; // [rsp+198h] [rbp-2F0h]
  __int128 v105; // [rsp+1A0h] [rbp-2E8h]
  _BYTE v106[24]; // [rsp+1B0h] [rbp-2D8h] BYREF
  __int128 v107; // [rsp+1C8h] [rbp-2C0h]
  __int128 v108; // [rsp+1D8h] [rbp-2B0h]
  unsigned __int64 v109; // [rsp+1E8h] [rbp-2A0h] BYREF
  ADAPTER_RENDER *v110; // [rsp+1F0h] [rbp-298h]
  _BYTE v111[16]; // [rsp+1F8h] [rbp-290h] BYREF
  LARGE_INTEGER Timeout; // [rsp+208h] [rbp-280h] BYREF
  _BYTE v113[24]; // [rsp+210h] [rbp-278h] BYREF
  _BYTE v114[24]; // [rsp+228h] [rbp-260h] BYREF
  struct _KTHREAD **v115[2]; // [rsp+240h] [rbp-248h] BYREF
  PVOID Entry; // [rsp+250h] [rbp-238h] BYREF
  int v117; // [rsp+258h] [rbp-230h]
  _BYTE v118[160]; // [rsp+260h] [rbp-228h] BYREF
  _KAPC_STATE ApcState; // [rsp+300h] [rbp-188h] BYREF
  char v120; // [rsp+330h] [rbp-158h]
  _BYTE v122[64]; // [rsp+340h] [rbp-148h] BYREF
  _BYTE v123[64]; // [rsp+380h] [rbp-108h] BYREF
  _BYTE v124[64]; // [rsp+3C0h] [rbp-C8h] BYREF
  _DWORD v125[16]; // [rsp+400h] [rbp-88h] BYREF

  Src = a6;
  Entry = a10;
  v14 = a1;
  v87 = 0;
  v90 = 0LL;
  v91 = a1;
  v98 = a8;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v94, a2, Current, &v90, 0, 1);
  v115[0] = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v16 = v115[0];
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v114, v115[0]);
  v17 = (a8 >> 6) & 0xFFFFFF;
  v97 = v17;
  if ( v17 < *((_DWORD *)v16 + 74) )
  {
    v18 = v16[35];
    if ( ((a8 >> 25) & 0x60) == (*((_BYTE *)v18 + 16 * v17 + 8) & 0x60)
      && (*((_DWORD *)v18 + 4 * v17 + 2) & 0x2000) == 0 )
    {
      v19 = *((_DWORD *)v18 + 4 * v17 + 2) & 0x1F;
      if ( v19 )
      {
        if ( v19 == 11 )
        {
          v20 = *((_QWORD *)v18 + 2 * v17);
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
  if ( v90 )
  {
    v21 = *((_QWORD *)v90 + 2);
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
        WdLogGlobalForLineNumber = 3492;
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
        p_Entry = &Entry;
        Entry = (PVOID)64245557;
        v117 = 0;
LABEL_18:
        LODWORD(v28) = -1073741811;
        RtlLogUnexpectedCodepath((__int64)p_Entry);
LABEL_120:
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v94);
        goto LABEL_121;
      }
      if ( v90 )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v90 + 2) + 16LL) + 16LL);
        if ( v29 != v14 )
        {
          WdLogSingleEntry2(2LL, v29, v14);
          WdLogGlobalForLineNumber = 3502;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"SubmitPresentHistoryTokenFromVm: context device belongs to a different adapter (context adapter: 0x%p, this: 0x%p)",
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v90 + 2) + 16LL) + 16LL),
            v14,
            0LL,
            0LL,
            0LL);
          p_Entry = (PVOID *)v115;
          LODWORD(v115[0]) = 64245557;
          *(struct _KTHREAD ***)((char *)v115 + 4) = (struct _KTHREAD **)1;
          goto LABEL_18;
        }
      }
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v101,
      (struct DXGDEVICE *)v21);
    v103 = 0LL;
    v104 = 0;
    if ( v90 )
    {
      v103 = (char *)v90 + 440;
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v102);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v106,
      (struct DXGADAPTER *)v14,
      1);
    if ( *(_DWORD *)(v14 + 200) != 1 )
    {
      LODWORD(v28) = -1073741130;
      goto LABEL_119;
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v118, v21, 2, v30, 0);
    LODWORD(v28) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v118, 0LL);
    if ( (int)v28 < 0 )
    {
      goto LABEL_113;
    }
    v31 = *(ADAPTER_RENDER **)(v14 + 3176);
    v92 = 0LL;
    v110 = v31;
    CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v96, v31, 1);
    v33 = v96[0];
    if ( !v96[0] )
    {
LABEL_36:
      LODWORD(v28) = -1073741801;
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v96);
      CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v92);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
LABEL_119:
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v102);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v101);
      goto LABEL_120;
    }
    *((_DWORD *)v96[0] + 1) |= 8u;
    v34 = *(_DWORD *)v33 & 0xFFFFFFDF;
    *((_DWORD *)v33 + 29) = -1;
    *(_DWORD *)v33 = v34 | a3 & 0x20 | 0x40000;
    *((_QWORD *)v33 + 70) = *(_QWORD *)(*(_QWORD *)(v21 + 112) + 104LL) + 160LL;
    v35 = a5;
    *((_DWORD *)v33 + 142) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 112) + 104LL) + 392LL);
    *((_QWORD *)v33 + 74) = a7;
    *((_QWORD *)v33 + 72) = a4;
    *((_QWORD *)v33 + 73) = a5;
    *((_QWORD *)v33 + 12) = a4;
    *((_QWORD *)v33 + 13) = a5;
    if ( a11 != -1 )
    {
      if ( v115[0] )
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
                goto LABEL_112;
              }
              v120 = 0;
              CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
              v38 = v110;
              DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v113, (struct _KTHREAD **)v110 + 122, 0);
              DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v113);
              PresentHistoryTokenQueue = (_SLIST_HEADER *)ADAPTER_RENDER::GetPresentHistoryTokenQueue(
                                                            v38,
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
                COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v118, v42);
                if ( PresentHistoryTokenSlot )
                {
                  memmove(PresentHistoryTokenSlot, Src, SizeOfPresentToken);
                  *((_DWORD *)v33 + 1) |= 0x10u;
                  *((_QWORD *)v33 + 12) = PresentHistoryTokenQueue;
                  *((_QWORD *)v33 + 13) = PresentHistoryTokenSlot;
                  v43 = DXGGLOBAL::GetGlobal();
                  v44 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v43 + 1136));
                  v45 = (unsigned __int64)v44;
                  if ( !v44 )
                  {
                    goto LABEL_36;
                  }
                  memset(v44, 0, 0x5F8uLL);
                  *(_DWORD *)(v45 + 20) = a9;
                  v46 = (volatile signed __int32 *)Entry;
                  *(_QWORD *)(v45 + 1496) = &v90;
                  *(_BYTE *)(v45 + 1512) = 1;
                  v109 = v45;
                  v47 = PrepareIndependentFlipToken(
                          PresentHistoryTokenSlot,
                          v45,
                          v33,
                          v90,
                          0LL,
                          (struct CRefCountedBuffer *)v46);
                  LODWORD(v28) = v47;
                  if ( v47 < 0 )
                  {
                    WdLogSingleEntry1(3LL, v47);
                    WdLogGlobalForLineNumber = 3669;
                    ExpInterlockedPushEntrySList(
                      PresentHistoryTokenQueue + 3,
                      (PSLIST_ENTRY)(&PresentHistoryTokenSlot[-1].Token.SurfaceComplete + 131));
                    v48 = *((_QWORD *)v33 + 72);
                    *((_DWORD *)v33 + 1) &= ~0x10u;
                    *((_QWORD *)v33 + 12) = v48;
                    *((_QWORD *)v33 + 13) = *((_QWORD *)v33 + 73);
                  }
                  else
                  {
                    *((_DWORD *)v33 + 1) |= 0x20u;
                    if ( v46 )
                    {
                      _InterlockedIncrement(v46 + 3);
                      v33 = v96[0];
                      v87 = 1;
                    }
                    *((_QWORD *)v33 + 100) = v46;
                  }
                  v92 = *((_QWORD *)v33 + 4);
                  DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v109);
                  if ( (int)v28 < 0 )
                  {
                    goto LABEL_112;
                  }
                }
              }
              v14 = v91;
            }
          }
        }
      }
    }
    if ( !bTracingEnabled )
    {
LABEL_95:
      v74 = v90;
      if ( v90 )
      {
        if ( (*((_DWORD *)v90 + 98) & 0x10) != 0 )
        {
          v75 = DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v90, 0LL, 0, 1, 0LL, 0LL, 1);
          v28 = v75;
          if ( v75 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v90, v75);
            WdLogGlobalForLineNumber = 3722;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DXGCONTEXT: 0x%I64x Failed to SynchronizeImplicitQueueWithRenderQueues, returning",
              (__int64)v90,
              v28,
              0LL,
              0LL,
              0LL);
LABEL_112:
            CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v96);
            CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v92);
LABEL_113:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v102);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v101);
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v94);
            if ( (int)v28 >= 0 )
            {
LABEL_121:
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v21 + 16), (struct DXGDEVICE *)v21);
              }
              return (unsigned int)v28;
            }
LABEL_116:
            if ( v87 )
            {
              CRefCountedBuffer::RefCountedBufferRelease(Entry);
            }
            goto LABEL_121;
          }
          v74 = v90;
        }
        LODWORD(v28) = DXGCONTEXT::SubmitCommandToImplicitQueue(v74, v33);
        goto LABEL_112;
      }
      v76 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v111, v76, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v111);
      v77 = v115[0];
      v78 = v115[0] + 31;
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v115[0] + 31);
      if ( v97 < *((_DWORD *)v77 + 74) )
      {
        v79 = v77[35];
        if ( ((v98 >> 25) & 0x60) == (*((_BYTE *)v79 + 16 * v97 + 8) & 0x60)
          && (*((_DWORD *)v79 + 4 * v97 + 2) & 0x2000) == 0 )
        {
          v80 = *((_DWORD *)v79 + 4 * v97 + 2) & 0x1F;
          if ( v80 )
          {
            if ( v80 == 11 )
            {
              v81 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)v79 + 2 * v97);
LABEL_108:
              _InterlockedDecrement((volatile signed __int32 *)v78 + 4);
              ExReleasePushLockSharedEx((PULONG_PTR)v78, 0);
              KeLeaveCriticalRegion();
              if ( !v81 || *((_QWORD *)v81 + 2) != v21 )
              {
                LODWORD(v28) = -1073741811;
                DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v111);
                CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v96);
                CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v92);
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v102);
                DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v101);
                DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v94);
                goto LABEL_116;
              }
              VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(v81);
              LODWORD(v28) = (*(__int64 (__fastcall **)(struct VIDSCH_SUBMIT_DATA_BASE *, _QWORD, struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*((_QWORD *)v110 + 92) + 8LL) + 1048LL))(
                               v96[0],
                               *(_QWORD *)(v83 + 800),
                               VidSchSyncObject);
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v111);
              goto LABEL_112;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v81 = 0LL;
      goto LABEL_108;
    }
    if ( (*((_DWORD *)v33 + 1) & 0x10) == 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v86) = 0;
        *(_DWORD *)v85 = 0;
        LODWORD(v84) = 2;
        McTemplateK0ppqqxdqp_EtwWriteTransfer(
          v35,
          &EventSubmitPresentHistory,
          v32,
          v14,
          *((_QWORD *)v33 + 13),
          v84,
          *(_QWORD *)v85,
          0LL,
          v86,
          0,
          *((_QWORD *)v33 + 70));
      }
      goto LABEL_95;
    }
    v49 = (void *)*((_QWORD *)v33 + 70);
    v50 = *((_QWORD *)v33 + 13);
    Src = v49;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
    {
      goto LABEL_95;
    }
    LOBYTE(v51) = 0;
    v88 = 0;
    LOBYTE(v52) = 0;
    v53 = 0;
    v100 = 0LL;
    v54 = 0;
    v89 = 0;
    v55 = 0LL;
    v56 = 0;
    v57 = 0;
    v105 = 0LL;
    v108 = 0LL;
    v107 = 0LL;
    if ( !v50 )
    {
LABEL_93:
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v86) = v56;
        *(_DWORD *)v85 = v54;
        LODWORD(v84) = v53;
        McTemplateK0ppqqxdqp_EtwWriteTransfer(
          Microsoft_Windows_DxgKrnlEnableBits,
          &EventSubmitPresentHistory,
          v50,
          v14,
          v50,
          v84,
          *(_QWORD *)v85,
          v55,
          v86,
          v57,
          v49);
      }
      goto LABEL_95;
    }
    v53 = *(_DWORD *)v50;
    v58 = *(_DWORD *)v50;
    v59 = *(unsigned int *)(v50 + 4);
    v93 = *(_DWORD *)(v50 + 4);
    v60 = v58 - 1;
    if ( v60 )
    {
      v61 = v60 - 1;
      if ( !v61 )
      {
        v55 = *(_QWORD *)(v50 + 24);
        goto LABEL_68;
      }
      v62 = v61 - 1;
      if ( !v62 )
      {
        v55 = *(_QWORD *)(v50 + 16);
        goto LABEL_66;
      }
      v63 = v62 - 1;
      if ( !v63 || (v64 = v63 - 1) == 0 || (v65 = v64 - 1) == 0 || (unsigned int)(v65 - 1) < 2 )
      {
        v55 = *(_QWORD *)(v50 + 16);
        goto LABEL_62;
      }
      v55 = 0LL;
      if ( v53 != 1 )
      {
        if ( v53 != 2 )
        {
          if ( v53 != 3 )
          {
LABEL_62:
            v66 = 0LL;
            if ( v53 != 1 )
            {
              if ( v53 != 2 )
              {
                goto LABEL_70;
              }
              goto LABEL_69;
            }
LABEL_84:
            v70 = *(_OWORD *)(v50 + 32);
            v51 = *(_QWORD *)(v50 + 48);
            v100 = v51;
            v105 = v70;
            goto LABEL_85;
          }
LABEL_66:
          v66 = (unsigned int *)(v50 + 40);
          goto LABEL_85;
        }
LABEL_68:
        v66 = (unsigned int *)(v50 + 812);
LABEL_69:
        v67 = *(_OWORD *)(v50 + 96);
        v51 = *(_QWORD *)(v50 + 112);
        v100 = v51;
        v105 = v67;
        v59 = *(unsigned int *)(v50 + 748);
        v68 = *(_OWORD *)(v50 + 756);
        v52 = *(_DWORD *)(v50 + 752);
        v108 = *(_OWORD *)(v50 + 732);
        v88 = v59;
        v107 = v68;
        v89 = v52;
LABEL_70:
        if ( v53 == 2 )
        {
          v56 = *(_DWORD *)(v50 + 60);
          goto LABEL_86;
        }
        v89 = v52;
        if ( v53 == 6 )
        {
          v56 = *(_DWORD *)(v50 + 24);
          goto LABEL_74;
        }
        if ( v53 == 9 )
        {
          v56 = *(_DWORD *)(v50 + 32);
LABEL_74:
          v89 = v52;
LABEL_75:
          v57 = 0;
LABEL_76:
          if ( v66 )
          {
            v69 = *v66;
            if ( *v66 >= 0x10 )
            {
              v69 = 16;
            }
            else if ( !v69 )
            {
              goto LABEL_90;
            }
            v71 = (int *)(v66 + 3);
            v72 = v69;
            v59 = 0LL;
            do
            {
              *(_DWORD *)((char *)v125 + v59) = *(v71 - 2);
              v59 += 4LL;
              v73 = *v71;
              v71 += 4;
              *(_DWORD *)&v123[v59 + 60] = v73;
              *(_DWORD *)&v122[v59 + 60] = *(v71 - 5);
              *(_DWORD *)&v122[v59 - 4] = *(v71 - 3);
              --v72;
            }
            while ( v72 );
LABEL_90:
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
            {
              McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer(
                HIDWORD(v100),
                v59,
                v50,
                v14,
                v50,
                v53,
                v93,
                v55,
                v56,
                v57,
                v105,
                SBYTE8(v105),
                SBYTE4(v105),
                SBYTE12(v105),
                v51,
                SBYTE4(v100),
                v69,
                (__int64)v125,
                (__int64)v124,
                (__int64)v123,
                (__int64)v122,
                v108,
                SBYTE8(v108),
                SBYTE4(v108),
                SBYTE12(v108),
                v88,
                v89,
                v107,
                SBYTE8(v107),
                SBYTE4(v107),
                SBYTE12(v107),
                (char)Src);
            }
            goto LABEL_95;
          }
          v54 = v93;
          v49 = Src;
          goto LABEL_93;
        }
LABEL_85:
        if ( v53 != 2 )
        {
          goto LABEL_75;
        }
LABEL_86:
        v57 = *(_DWORD *)(v50 + 796);
        goto LABEL_76;
      }
    }
    else
    {
      v55 = *(_QWORD *)(v50 + 16);
    }
    v66 = (unsigned int *)(v50 + 56);
    goto LABEL_84;
  }
LABEL_14:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v114);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v94);
  return 3221225485LL;
}
