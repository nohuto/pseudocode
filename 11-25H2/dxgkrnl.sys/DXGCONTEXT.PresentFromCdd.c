/*
 * XREFs of ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 * Callers:
 *     ?DxgkCddPresent@@YAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEBD@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??0DXGPRESENT@@QEAA@I@Z
 *     ??0DXGPRESENTMUTEX@@QEAA@QEAVADAPTER_RENDER@@@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DxgkCddUpdatePresentRects@@YAJPEAVADAPTER_DISPLAY@@IPEAPEBUtagRECT@@PEAI@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDdiSubRectList@DXGPRESENT@@QEBAPEAUtagRECT@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?GrowRectList@DXGPRESENT@@QEAAJI@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SynchronizePresentToPrimary@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVDXGPRESENTMUTEX@@E@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGCONTEXT::PresentFromCdd(
        DXGCONTEXT *this,
        struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a5,
        struct DXGCONTEXT **a6)
{
  DXGCONTEXT *v7; // rsi
  struct DXGGLOBAL *Global; // rax
  unsigned int *v9; // rax
  unsigned int *v10; // rdi
  int v11; // r14d
  D3DKMT_HANDLE v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rax
  ADAPTER_DISPLAY *v15; // rcx
  __int64 v16; // r9
  unsigned int v17; // ecx
  unsigned int v18; // r13d
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // edx
  _EX_RUNDOWN_REF *v23; // rdx
  unsigned int v24; // r13d
  __int64 v25; // r14
  __int64 v26; // rax
  __int64 v27; // r8
  int v28; // edx
  _EX_RUNDOWN_REF *v29; // rdx
  DXGPRESENT *v30; // rax
  DXGPRESENT *v31; // rax
  __int64 v32; // r8
  int *v33; // rdx
  int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rcx
  COREDEVICEACCESS *v37; // r12
  int v38; // eax
  struct DXGPRESENTMUTEX *v39; // r8
  const char *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // r12
  char v43; // r14
  __int64 v44; // r13
  ADAPTER_DISPLAY *v45; // r13
  unsigned int v46; // r12d
  int updated; // eax
  __int64 v48; // rcx
  PVOID v49; // rdx
  struct DXGGLOBAL *v50; // rax
  __int64 v51; // rax
  int v52; // ecx
  UINT Value; // eax
  unsigned int v54; // ecx
  __int64 v55; // rax
  const RECT *DdiSubRectList; // r14
  __int64 v57; // r15
  UINT v58; // r15d
  LONG v59; // r13d
  LONG v60; // esi
  __int64 v61; // r12
  LONG v62; // r8d
  LONG v63; // edx
  UINT i; // r15d
  __int64 v65; // r8
  const RECT *pDstSubRects; // r15
  UINT SubRectCnt; // r14d
  UINT v68; // ebx
  struct VIDMM_DMA_BUFFER *v69; // rsi
  unsigned int v70; // r10d
  __int64 v71; // rdx
  unsigned int v72; // r9d
  __int64 v73; // rcx
  struct COREDEVICEACCESS *v74; // r15
  PVOID v75; // rbx
  struct DXGCONTEXT **v77; // [rsp+20h] [rbp-100h]
  union _LARGE_INTEGER *v78; // [rsp+28h] [rbp-F8h]
  struct DXGK_PRESENT_PARAMS *v79; // [rsp+30h] [rbp-F0h]
  __int64 v80; // [rsp+30h] [rbp-F0h]
  struct DXGK_PRESENT_PARAMS *v81; // [rsp+30h] [rbp-F0h]
  __int64 v82; // [rsp+38h] [rbp-E8h]
  __int64 v83; // [rsp+38h] [rbp-E8h]
  __int64 v84; // [rsp+40h] [rbp-E0h]
  __int64 v85; // [rsp+40h] [rbp-E0h]
  struct VIDMM_DMA_BUFFER *v87; // [rsp+A8h] [rbp-78h] BYREF
  _EX_RUNDOWN_REF *v88; // [rsp+B0h] [rbp-70h] BYREF
  struct VIDMM_DMA_BUFFER *v89; // [rsp+B8h] [rbp-68h] BYREF
  ADAPTER_DISPLAY *v90; // [rsp+C0h] [rbp-60h]
  PVOID Entry; // [rsp+C8h] [rbp-58h]
  _EX_RUNDOWN_REF *v92; // [rsp+D0h] [rbp-50h] BYREF
  union _LARGE_INTEGER v93; // [rsp+D8h] [rbp-48h] BYREF
  _QWORD v94[2]; // [rsp+E0h] [rbp-40h] BYREF
  struct DXGHWQUEUE *v95; // [rsp+F0h] [rbp-30h] BYREF
  DXGCONTEXT *v96; // [rsp+F8h] [rbp-28h]
  COREDEVICEACCESS *v97; // [rsp+100h] [rbp-20h]
  DXGADAPTERSTOPRESETLOCKSHARED *v98; // [rsp+108h] [rbp-18h]
  _BYTE v99[16]; // [rsp+110h] [rbp-10h] BYREF
  _BYTE v100[24]; // [rsp+120h] [rbp+0h] BYREF
  __int64 v101; // [rsp+138h] [rbp+18h]
  struct _DXGKARG_PRESENT v102; // [rsp+140h] [rbp+20h] BYREF
  _BYTE v104[64]; // [rsp+1F0h] [rbp+D0h] BYREF
  _BYTE v105[64]; // [rsp+230h] [rbp+110h] BYREF
  _BYTE v106[64]; // [rsp+270h] [rbp+150h] BYREF
  _BYTE v107[64]; // [rsp+2B0h] [rbp+190h] BYREF

  v98 = a5;
  v7 = this;
  v93.QuadPart = (LONGLONG)a6;
  v97 = a4;
  v96 = this;
  Global = DXGGLOBAL::GetGlobal();
  v9 = (unsigned int *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
  v10 = v9;
  if ( v9 )
  {
    memset(v9, 0, 0x5F8uLL);
    v89 = (struct VIDMM_DMA_BUFFER *)v10;
    v95 = 0LL;
    memmove(v10, &a2->PrivatePresentData, 0x5D8uLL);
    *((_QWORD *)v10 + 188) = &v95;
    if ( a2->hHwQueues )
    {
      v12 = *a2->hHwQueues;
    }
    else
    {
      v12 = 0;
    }
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE(
      (DXGHWQUEUEBYHANDLE *)v99,
      v12,
      *(struct _KTHREAD ***)(*((_QWORD *)v7 + 2) + 40LL),
      &v95,
      1,
      1);
    v13 = *((_QWORD *)v7 + 2);
    v14 = *(_QWORD *)(v13 + 1896);
    v101 = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 88LL);
    v15 = *(ADAPTER_DISPLAY **)(v14 + 3168);
    v90 = v15;
    if ( !v15 || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v15) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7048;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayCore != NULL) && pDisplayCore->IsCoreResourceSharedOwner()",
        7048LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)v7 + 2) + 16LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7049;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        7049LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v16 = *((_QWORD *)v10 + 9);
    if ( !v16
      || !v10[16]
      || (v17 = v10[22], (((unsigned __int8)v17 ^ (unsigned __int8)(v17 >> 1)) & 1) == 0)
      || (v17 & 0x63C) != 0 )
    {
      v11 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v7, v16, v10[16], v10[22]);
      v85 = v10[22];
      v83 = v10[16];
      v81 = (struct DXGK_PRESENT_PARAMS *)*((_QWORD *)v10 + 9);
      WdLogGlobalForLineNumber = 7064;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x 0x%I64x failed with invalid parameters 0x%I64x 0x%I64x 0x%I64x",
        -1073741811LL,
        (__int64)v7,
        (__int64)v81,
        v83,
        v85);
      goto LABEL_151;
    }
    memset(&v102, 0, sizeof(v102));
    v18 = v10[6];
    v19 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 40LL);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v19 + 248));
    v20 = (v18 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v20 < *(_DWORD *)(v19 + 296) )
    {
      v21 = *(_QWORD *)(v19 + 280);
      v22 = *(_DWORD *)(v21 + 16 * v20 + 8);
      if ( ((v18 >> 25) & 0x60) == (*(_BYTE *)(v21 + 16 * v20 + 8) & 0x60) && (v22 & 0x2000) == 0 && (v22 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v21 + 16 * (((unsigned __int64)v18 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v23 = *(_EX_RUNDOWN_REF **)(v21 + 16 * (((unsigned __int64)v18 >> 6) & 0xFFFFFF));
          goto LABEL_23;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v23 = 0LL;
LABEL_23:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v88, v23);
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 248), 0);
    KeLeaveCriticalRegion();
    if ( !v88 )
    {
      v11 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v7, *((_QWORD *)v10 + 9), v10[16], v10[6]);
      v84 = v10[6];
      v82 = v10[16];
      v79 = (struct DXGK_PRESENT_PARAMS *)*((_QWORD *)v10 + 9);
      WdLogGlobalForLineNumber = 7077;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x 0x%I64x fails Present invalid parameters 0x%I64x 0x%I64x 0x%I64x",
        -1073741811LL,
        (__int64)v7,
        (__int64)v79,
        v82,
        v84);
LABEL_25:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v88);
LABEL_151:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v99);
      DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE((PVOID *)&v89);
      return (unsigned int)v11;
    }
    if ( (v10[22] & 1) == 0 )
    {
LABEL_38:
      if ( *((_QWORD *)v7 + 19) )
      {
        goto LABEL_41;
      }
      v30 = (DXGPRESENT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x670uLL);
      if ( v30 )
      {
        v31 = DXGPRESENT::DXGPRESENT(v30, 1);
        *((_QWORD *)v7 + 19) = v31;
        if ( v31 )
        {
LABEL_41:
          CVidSchSubmitData::CVidSchSubmitData(
            (CVidSchSubmitData *)v94,
            *(struct ADAPTER_RENDER **)(*((_QWORD *)v7 + 2) + 16LL),
            1);
          v33 = (int *)v94[0];
          Entry = (PVOID)v94[0];
          if ( !v94[0] )
          {
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 7113;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to allocate VidSchSubmitData",
              7113LL,
              0LL,
              0LL,
              0LL,
              0LL);
            CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v94);
            v11 = -1073741801;
            goto LABEL_25;
          }
          v34 = *(_DWORD *)v94[0] | 0x10000;
          *(_DWORD *)v94[0] = v34;
          if ( !_bittest((const signed __int32 *)v10 + 22, 0xEu) )
          {
            v34 |= 1u;
            *v33 = v34;
          }
          *v33 = v34 | 0x100;
          LOBYTE(v32) = 1;
          v35 = *((_QWORD *)v7 + 2);
          v36 = *((_QWORD *)v7 + 29);
          v87 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct VIDMM_DMA_BUFFER **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 760LL) + 8LL)
                                                                                                + 464LL))(
                  v36,
                  0LL,
                  v32,
                  &v87);
          if ( v11 < 0 )
          {
            v75 = Entry;
            goto LABEL_148;
          }
          if ( !v87 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7131;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmDmaBuffer", 7131LL, 0LL, 0LL, 0LL, 0LL);
          }
          DXGPRESENTMUTEX::DXGPRESENTMUTEX(
            (DXGPRESENTMUTEX *)v100,
            *(struct ADAPTER_RENDER *const *)(*((_QWORD *)v7 + 2) + 16LL));
          if ( !_bittest((const signed __int32 *)v10 + 22, 0xEu) )
          {
            v37 = v97;
            COREDEVICEACCESS::Release(v97);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v98);
            DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v100);
            DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v98);
            v38 = COREDEVICEACCESS::AcquireShared(v37, 0LL);
            v11 = v38;
            if ( v38 < 0 )
            {
              WdLogSingleEntry2(4LL, v38, (__int64)v7);
              WdLogGlobalForLineNumber = 7149;
              COREDEVICEACCESS::AcquireSharedUncheck(v37, v40);
              VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
                v87);
LABEL_50:
              DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v100);
              CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v94);
              goto LABEL_25;
            }
            v42 = v101;
            v43 = 0;
            if ( v101 )
            {
              v44 = *((_QWORD *)v7 + 19);
              if ( *(_DWORD *)(v44 + 8) != (*(unsigned int (**)(void))(v101 + 8))() )
              {
                *(_DWORD *)(v44 + 8) = (*(__int64 (**)(void))(v42 + 8))();
                DXGDEVICE::FlushScheduler(*((_QWORD **)v7 + 2), 2, 0xFFFFFFFD, 0);
                v43 = 1;
              }
            }
            DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)v7 + 2), v7, v39, v43);
          }
          if ( (v10[22] & 1) == 0 || v10[5] == v10[6] )
          {
            v45 = v90;
          }
          else
          {
            v45 = v90;
            if ( (*(_DWORD *)(v88[6].Count + 4) & 2) != 0 )
            {
              v46 = a3;
              updated = DxgkCddUpdatePresentRects(v90, a3, (struct tagRECT **)v10 + 9, v10 + 16);
              v11 = updated;
              if ( updated < 0 )
              {
                WdLogSingleEntry3(4LL, updated, *((_QWORD *)v7 + 2), a3);
                v48 = *((_QWORD *)v7 + 2);
                WdLogGlobalForLineNumber = 7187;
                VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v48 + 16) + 760LL), v87);
                v87 = 0LL;
                DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v100);
                v49 = Entry;
LABEL_62:
                ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v94[1] + 1424LL), v49);
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v88);
                DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v99);
                v50 = DXGGLOBAL::GetGlobal();
                ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v50 + 1136), v10);
                return (unsigned int)v11;
              }
              if ( !v10[16] )
              {
                WdLogSingleEntry4(4LL, 0LL, *((_QWORD *)v7 + 2), v10[6], a3);
                v51 = *((_QWORD *)v7 + 2);
                WdLogGlobalForLineNumber = 7202;
                VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v51 + 16) + 760LL), v87);
                v87 = 0LL;
                DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v100);
                CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v94);
                v11 = 0;
                goto LABEL_25;
              }
              goto LABEL_67;
            }
          }
          v46 = a3;
LABEL_67:
          v11 = DXGPRESENT::GrowRectList(*((DXGPRESENT **)v7 + 19), v10[16]);
          if ( v11 < 0 )
          {
            VIDMM_EXPORT::VidMmReleaseDmaBuffer(
              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
              v87);
            v87 = 0LL;
            v75 = Entry;
          }
          else
          {
            v102.DstRect = (RECT)*((_OWORD *)v10 + 2);
            v102.SubRectCnt = v10[16];
            if ( (v10[22] & 0x4000) != 0 )
            {
              Value = v102.Flags.Value;
            }
            else
            {
              v52 = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v45, v46, 1) != 1 ? 0x80 : 0;
              Value = v52 | v102.Flags.Value & 0xFFFFFF7F;
              v102.Flags.Value = Value;
            }
            v54 = v10[22];
            if ( (v54 & 1) != 0 )
            {
              v102.Flags.Value = Value | 1;
              v102.SrcRect = (RECT)*((_OWORD *)v10 + 3);
              if ( v10[5] == v10[6] )
              {
                if ( (v10[22] & 0x4000) == 0 && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v45, v46) )
                {
                  v11 = -1071774910;
                  WdLogSingleEntry4(4LL, -1071774910LL, *((_QWORD *)v7 + 2), v10[6], v46);
                  v55 = *((_QWORD *)v7 + 2);
                  WdLogGlobalForLineNumber = 7260;
                  VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v55 + 16) + 760LL), v87);
                  v87 = 0LL;
                  goto LABEL_50;
                }
                DdiSubRectList = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)v7 + 19), 0);
                v102.pDstSubRects = DdiSubRectList;
                if ( v102.DstRect.right - v102.DstRect.left != v102.SrcRect.right - v102.SrcRect.left )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7279;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.DstRect.right - PresentDdiArg.DstRect.left == PresentDdiArg.SrcRect.right - PresentDdi"
                     "Arg.SrcRect.left",
                    7279LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( v102.DstRect.bottom - v102.DstRect.top != v102.SrcRect.bottom - v102.SrcRect.top )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7282;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.DstRect.bottom - PresentDdiArg.DstRect.top == PresentDdiArg.SrcRect.bottom - PresentDd"
                     "iArg.SrcRect.top",
                    7282LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( v102.SrcRect.left >= v102.SrcRect.right )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7284;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.SrcRect.left < PresentDdiArg.SrcRect.right",
                    7284LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( v102.SrcRect.left < 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7285;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.SrcRect.left >= 0",
                    7285LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v57 = 4032LL * v46;
                if ( v102.SrcRect.right > *(_DWORD *)(v57 + *((_QWORD *)v45 + 16) + 636)
                                        - *(_DWORD *)(v57 + *((_QWORD *)v45 + 16) + 628) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7286;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.SrcRect.right <= pDisplayCore->GetContentRect(VidPnSourceId)->right - pDisplayCore->Ge"
                     "tContentRect(VidPnSourceId)->left",
                    7286LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( v102.DstRect.top >= v102.DstRect.bottom )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7288;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.DstRect.top < PresentDdiArg.DstRect.bottom",
                    7288LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( v102.DstRect.top < 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7289;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.DstRect.top >= 0",
                    7289LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( v102.SrcRect.bottom > *(_DWORD *)(v57 + *((_QWORD *)v45 + 16) + 640)
                                         - *(_DWORD *)(v57 + *((_QWORD *)v45 + 16) + 632) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7290;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"PresentDdiArg.SrcRect.bottom <= pDisplayCore->GetContentRect(VidPnSourceId)->bottom - pDisplayCore->"
                     "GetContentRect(VidPnSourceId)->top",
                    7290LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v58 = 0;
                v59 = v102.DstRect.left - v102.SrcRect.left;
                if ( v102.SubRectCnt )
                {
                  v60 = v102.DstRect.top - v102.SrcRect.top;
                  do
                  {
                    v61 = v58;
                    v62 = v59 + *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * v58);
                    DdiSubRectList[v61].left = v62;
                    v63 = v59 + *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * v58 + 8);
                    DdiSubRectList[v61].right = v63;
                    DdiSubRectList[v61].top = v60 + *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * v58 + 4);
                    DdiSubRectList[v61].bottom = v60 + *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * v58 + 12);
                    if ( v62 >= v63 )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 7302;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"pDstSubRects[i].left < pDstSubRects[i].right",
                        7302LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( DdiSubRectList[v58].left < v102.DstRect.left )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 7303;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"pDstSubRects[i].left >= PresentDdiArg.DstRect.left",
                        7303LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( DdiSubRectList[v58].right > v102.DstRect.right )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 7304;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"pDstSubRects[i].right <= PresentDdiArg.DstRect.right",
                        7304LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( DdiSubRectList[v58].top >= DdiSubRectList[v58].bottom )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 7305;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"pDstSubRects[i].top < pDstSubRects[i].bottom",
                        7305LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( DdiSubRectList[v58].top < v102.DstRect.top )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 7306;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"pDstSubRects[i].top >= PresentDdiArg.DstRect.top",
                        7306LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( DdiSubRectList[v58].bottom > v102.DstRect.bottom )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 7307;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"pDstSubRects[i].bottom <= PresentDdiArg.DstRect.bottom",
                        7307LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    ++v58;
                  }
                  while ( v58 < v102.SubRectCnt );
                  v7 = v96;
                }
              }
              else
              {
                v102.pDstSubRects = (const RECT *)*((_QWORD *)v10 + 9);
              }
              for ( i = 0; i < v102.SubRectCnt; ++i )
              {
                if ( *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i) >= *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i + 8) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7318;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pPresent->pSrcSubRects[i].left < pPresent->pSrcSubRects[i].right",
                    7318LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i + 4) >= *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i + 12) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7319;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pPresent->pSrcSubRects[i].top < pPresent->pSrcSubRects[i].bottom",
                    7319LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( (v10[22] & 0x4000) == 0 )
                {
                  if ( *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i) < v102.SrcRect.left )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 7324;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pPresent->pSrcSubRects[i].left >= PresentDdiArg.SrcRect.left",
                      7324LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i + 8) > v102.SrcRect.right )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 7325;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pPresent->pSrcSubRects[i].right <= PresentDdiArg.SrcRect.right",
                      7325LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i + 4) < v102.SrcRect.top )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 7326;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pPresent->pSrcSubRects[i].top >= PresentDdiArg.SrcRect.top",
                      7326LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( *(_DWORD *)(*((_QWORD *)v10 + 9) + 16LL * i + 12) > v102.SrcRect.bottom )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 7327;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pPresent->pSrcSubRects[i].bottom <= PresentDdiArg.SrcRect.bottom",
                      7327LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
              }
            }
            else
            {
              if ( (v54 & 2) == 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 7334;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pPresent->Flags.ColorFill",
                  7334LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                Value = v102.Flags.Value;
              }
              v102.Flags.Value = Value | 2;
              v102.Color = v10[7];
              v102.pDstSubRects = (const RECT *)*((_QWORD *)v10 + 9);
            }
            if ( bTracingEnabled )
            {
              VIDMM_EXPORT::VidMmETWAllocationHandle(
                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
                *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 768LL),
                v10[6]);
              VIDMM_EXPORT::VidMmETWAllocationHandle(
                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
                *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 768LL),
                v10[5]);
              pDstSubRects = v102.pDstSubRects;
              SubRectCnt = v102.SubRectCnt;
              v89 = v87;
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
              {
                McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                  HIDWORD(*(_QWORD *)&v102.DstRect.left),
                  HIDWORD(*(_QWORD *)&v102.DstRect.right),
                  HIDWORD(*(_QWORD *)&v102.SrcRect.right),
                  0LL,
                  v89);
              }
              v68 = 0;
              if ( SubRectCnt )
              {
                v69 = v89;
                while ( 1 )
                {
                  v70 = 0;
                  v71 = SubRectCnt - v68;
                  if ( (unsigned int)v71 > 0x10 )
                  {
                    break;
                  }
                  v72 = SubRectCnt - v68;
                  if ( (_DWORD)v71 )
                  {
                    goto LABEL_136;
                  }
LABEL_138:
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                  {
                    LODWORD(v78) = v72;
                    LODWORD(v77) = SubRectCnt - v68 <= 0x10;
                    McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                      (__int64)v107,
                      v71,
                      v65,
                      v69,
                      v77,
                      v78,
                      v107,
                      v106,
                      v105,
                      v104);
                  }
                  v68 += 16;
                  if ( v68 >= SubRectCnt )
                  {
                    v7 = v96;
                    goto LABEL_142;
                  }
                }
                v72 = 16;
LABEL_136:
                v65 = 0LL;
                do
                {
                  v73 = v70 + v68;
                  ++v70;
                  v73 *= 2LL;
                  v65 += 4LL;
                  *(_DWORD *)&v106[v65 + 60] = *(&pDstSubRects->left + 2 * v73);
                  *(_DWORD *)&v105[v65 + 60] = *(&pDstSubRects->right + 2 * v73);
                  *(_DWORD *)&v104[v65 + 60] = *(&pDstSubRects->top + 2 * v73);
                  *(_DWORD *)&v104[v65 - 4] = *(&pDstSubRects->bottom + 2 * v73);
                }
                while ( v70 < v72 );
                goto LABEL_138;
              }
            }
LABEL_142:
            v74 = v97;
            v75 = Entry;
            v11 = DXGCONTEXT::SubmitPresent(
                    v7,
                    (struct _D3DKMT_PRESENT *)v10,
                    *((struct DXGHWQUEUE ***)v10 + 188),
                    v10[23],
                    (struct DXGCONTEXT **)v93.QuadPart,
                    0LL,
                    v10[5],
                    v10[6],
                    &v102,
                    0LL,
                    v87,
                    (struct VIDSCH_SUBMIT_DATA_BASE *)Entry,
                    D3DDDIFMT_A8B8G8R8,
                    v97);
            if ( v11 >= 0 && v10[90] == 1 )
            {
              v93.QuadPart = -100000LL;
              v11 = SubmitPresentHistoryToken(
                      (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v10 + 90),
                      v74,
                      v98,
                      0LL,
                      0,
                      &v93,
                      (struct DXGK_PRESENT_PARAMS *)v10,
                      0LL,
                      (DXGDEVICE **)v7,
                      0LL,
                      0LL);
            }
          }
          DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v100);
LABEL_148:
          v49 = v75;
          goto LABEL_62;
        }
      }
      else
      {
        *((_QWORD *)v7 + 19) = 0LL;
      }
      v11 = -1073741801;
      WdLogSingleEntry4(
        6LL,
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 16LL),
        *(_QWORD *)(*((_QWORD *)v7 + 2) + 40LL),
        (__int64)v7);
      v41 = *((_QWORD *)v7 + 2);
      WdLogGlobalForLineNumber = 7104;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
        -1073741801LL,
        *(_QWORD *)(*(_QWORD *)(v41 + 16) + 16LL),
        *(_QWORD *)(v41 + 40),
        (__int64)v7,
        0LL);
      goto LABEL_25;
    }
    v24 = v10[5];
    v25 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 40LL);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v25 + 248));
    v26 = (v24 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v26 < *(_DWORD *)(v25 + 296) )
    {
      v27 = *(_QWORD *)(v25 + 280);
      v28 = *(_DWORD *)(v27 + 16 * v26 + 8);
      if ( ((v24 >> 25) & 0x60) == (*(_BYTE *)(v27 + 16 * v26 + 8) & 0x60) && (v28 & 0x2000) == 0 && (v28 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v27 + 16 * (((unsigned __int64)v24 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v29 = *(_EX_RUNDOWN_REF **)(v27 + 16 * (((unsigned __int64)v24 >> 6) & 0xFFFFFF));
LABEL_35:
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v92, v29);
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 264));
          ExReleasePushLockSharedEx((PULONG_PTR)(v25 + 248), 0);
          KeLeaveCriticalRegion();
          if ( !v92 )
          {
            v11 = -1073741811;
            WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v7, v10[5]);
            v80 = v10[5];
            WdLogGlobalForLineNumber = 7090;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x 0x%I64x fails Present invalid source allocation 0x%I64x",
              -1073741811LL,
              (__int64)v7,
              v80,
              0LL,
              0LL);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
            goto LABEL_25;
          }
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
          goto LABEL_38;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v29 = 0LL;
    goto LABEL_35;
  }
  v11 = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 7016;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate memory for present parameters. Returing 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v11;
}
