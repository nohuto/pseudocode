/*
 * XREFs of ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callers:
 *     ?ReclaimAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAEPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?ForceDecommitOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_2749261114__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0puu_EtwWriteTransfer
 *     memset
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::ReclaimOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_GLOBAL_ALLOC ***a3,
        unsigned __int64 *a4,
        enum _D3DDDI_RECLAIM_RESULT *a5)
{
  struct VIDMM_GLOBAL_ALLOC *v7; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // r15d
  int v14; // eax
  int v15; // r15d
  VIDMM_GLOBAL *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  signed int v20; // ebx
  __int64 v21; // r8
  _QWORD *v22; // rax
  _QWORD *v23; // r13
  PRKPROCESS *v24; // rcx
  int v25; // r13d
  __int64 v26; // rcx
  __int64 v27; // r8
  char *v28; // r15
  VIDMM_GLOBAL *v29; // r13
  char *v30; // rdi
  PRKPROCESS *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  signed int v37; // eax
  __int64 v38; // rdx
  _QWORD *v39; // rax
  unsigned __int64 v40; // rcx
  _QWORD *v41; // rax
  unsigned __int64 v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // r14
  struct VIDMM_WORKER_THREAD **v45; // rdi
  _QWORD *v46; // r12
  _QWORD *v47; // r15
  struct VIDMM_PAGING_QUEUE *v48; // r14
  _QWORD *v49; // r13
  unsigned __int64 *v50; // [rsp+20h] [rbp-E0h]
  __int64 v51; // [rsp+28h] [rbp-D8h]
  char v52; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v53[7]; // [rsp+51h] [rbp-AFh] BYREF
  _QWORD *v54; // [rsp+58h] [rbp-A8h]
  int v55; // [rsp+60h] [rbp-A0h]
  int v56; // [rsp+64h] [rbp-9Ch]
  VIDMM_GLOBAL *v57; // [rsp+68h] [rbp-98h]
  unsigned __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v59; // [rsp+78h] [rbp-88h]
  unsigned __int64 v60; // [rsp+80h] [rbp-80h]
  struct VIDMM_GLOBAL_ALLOC *v61; // [rsp+88h] [rbp-78h]
  struct VIDMM_PAGING_QUEUE *v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 *v65; // [rsp+A8h] [rbp-58h]
  unsigned __int64 *v66[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v67[12]; // [rsp+C0h] [rbp-40h] BYREF
  _KAPC_STATE ApcState; // [rsp+120h] [rbp+20h] BYREF
  _KAPC_STATE v69; // [rsp+150h] [rbp+50h] BYREF
  _KAPC_STATE v70; // [rsp+180h] [rbp+80h] BYREF

  v65 = a4;
  v62 = a2;
  v57 = this;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a3;
    WdLogGlobalForLineNumber = 6355;
  }
  v61 = **a3;
  v7 = v61;
  IsEnabledDeviceUsageNoInline = Feature_2749261114__private_IsEnabledDeviceUsageNoInline();
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v66,
    (struct VIDMM_GLOBAL_ALLOC *)((char *)v61 + 352),
    IsEnabledDeviceUsageNoInline != 0);
  v54 = *(_QWORD **)v61;
  v9 = *((_DWORD *)v61 + 8);
  v58 = 0LL;
  if ( (v9 & 0x40) != 0 )
  {
    if ( !a5 )
    {
      WdLogSingleEntry1(1LL, (__int64)a3);
      WdLogGlobalForLineNumber = 6371;
      DxgkLogInternalTriageEvent(
        v10,
        0x40000LL,
        v11,
        (__int64)L"Allocation 0x%p was marked as decommittable, but the caller did not provide a result output",
        (__int64)a3,
        0LL,
        0LL,
        0LL);
      VidSchMarkDeviceAsError(a3[1][4], 20, 0LL);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v66);
      return 3221225485LL;
    }
    v13 = *((_DWORD *)this + 1746);
    if ( (v13 & 0x10000) != 0 )
    {
      v14 = 1;
      goto LABEL_10;
    }
  }
  else
  {
    v13 = *((_DWORD *)this + 1746);
  }
  v14 = 0;
LABEL_10:
  v15 = v13 & 8;
  v55 = v14;
  v60 = v15 != 0;
  if ( v14 )
  {
    VIDMM_GLOBAL::ForceDecommitOffer(this, (struct VIDMM_ALLOC *)a3);
  }
  else if ( v15 )
  {
    VIDMM_GLOBAL::ForceDiscardOffer(this, (struct VIDMM_ALLOC *)a3);
  }
  v52 = 0;
  DXGPUSHLOCK::AcquireExclusive((VIDMM_GLOBAL *)((char *)this + 39904));
  if ( *((_QWORD *)v61 + 35) )
  {
    VIDMM_GLOBAL::RemoveAllocationFromOfferList(v16, v61);
  }
  if ( *((_QWORD *)v61 + 37) )
  {
    VIDMM_GLOBAL::RemoveAllocationFromDecommitList(this, v61);
    v52 = 1;
  }
  *((_QWORD *)this + 4989) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4988, 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)v7 + 136));
  v17 = *((unsigned __int16 *)a3[12] + 4);
  *((_WORD *)a3[12] + 4) = 0;
  v56 = (__int16)v17;
  if ( (_WORD)v17 )
  {
    v20 = 0;
    v21 = *((_DWORD *)v7 + 8) & 0x20;
    v59 = *((_DWORD *)v7 + 8) & 0x20;
    if ( v52 )
    {
      v17 = *(_QWORD *)(*((_QWORD *)v7 + 6) + 8LL);
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v17 + 32) + 440LL), -v54[2]);
    }
    if ( !(_DWORD)v21 )
    {
      if ( !v55 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 6) + 8LL) + 112LL) & 4) == 0 )
      {
        v20 = VIDMM_GLOBAL::CommitGlobalBackingStore(this, v7);
        if ( v20 >= 0 )
        {
          v22 = (_QWORD *)((char *)v7 + 112);
          v23 = (_QWORD *)*((_QWORD *)v7 + 14);
          while ( 1 )
          {
            if ( v23 == v22 )
            {
              v21 = v59;
              *((_BYTE *)v7 + 42) = 0;
              goto LABEL_33;
            }
            v24 = (PRKPROCESS *)*(v23 - 5);
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(*v24, &ApcState);
            v53[0] = 1;
            v20 = VIDMM_GLOBAL::CommitLocalBackingStore(v57, (struct VIDMM_LOCAL_ALLOC *)(v23 - 6), v53, 0LL);
            KeUnstackDetachProcess(&ApcState);
            if ( v20 < 0 )
            {
              break;
            }
            v23 = (_QWORD *)*v23;
            v22 = (_QWORD *)((char *)v7 + 112);
          }
          WdLogSingleEntry1(1LL, (__int64)(v23 - 6));
          WdLogGlobalForLineNumber = 6504;
          DxgkLogInternalTriageEvent(
            v26,
            0x40000LL,
            v27,
            (__int64)L"Failed to recommit the backing store for local alloc %p during Reclaim",
            (__int64)(v23 - 6),
            0LL,
            0LL,
            0LL);
          v28 = (char *)v23[1];
          v29 = v57;
          if ( v28 != (char *)v7 + 112 )
          {
            v30 = (char *)v7 + 112;
            do
            {
              v31 = (PRKPROCESS *)*((_QWORD *)v28 - 5);
              memset(&v69, 0, sizeof(v69));
              KeStackAttachProcess(*v31, &v69);
              VIDMM_GLOBAL::UncommitLocalBackingStore(v29, (struct VIDMM_LOCAL_ALLOC *)(v28 - 48), 1);
              KeUnstackDetachProcess(&v69);
              v28 = (char *)*((_QWORD *)v28 + 1);
            }
            while ( v28 != v30 );
            v7 = v61;
          }
          VIDMM_GLOBAL::UncommitGlobalBackingStore(v29, v7, 0);
        }
      }
      v20 = 0;
      *((_WORD *)a3[12] + 4) = 3;
      *a5 = D3DDDI_RECLAIM_RESULT_NOT_COMMITTED;
      _InterlockedAdd(&dword_1400827C0, 1u);
      WdLogSingleEntry1(6LL, (__int64)v7);
      WdLogGlobalForLineNumber = 6554;
      DxgkLogInternalTriageEvent(
        v32,
        262145LL,
        v33,
        (__int64)L"Failed to recommit global alloc 0x%p backing store",
        (__int64)v7,
        0LL,
        0LL,
        0LL);
      goto LABEL_87;
    }
LABEL_33:
    *((_DWORD *)v7 + 8) &= ~0x40u;
    v25 = v56;
    if ( !a5 )
    {
      *((_BYTE *)v7 + 42) = 0;
      goto LABEL_64;
    }
    if ( v56 == 1 )
    {
      *a5 = D3DDDI_RECLAIM_RESULT_OK;
    }
    else
    {
      if ( v56 == 3 )
      {
        *a5 = D3DDDI_RECLAIM_RESULT_DISCARDED;
      }
      if ( (_DWORD)v21 && !v54[8] && *((_BYTE *)v7 + 42) && !*((_BYTE *)v7 + 43) && (*((_DWORD *)v7 + 8) & 8) != 0 )
      {
        if ( !v15 )
        {
          v34 = *((_QWORD *)v7 + 6);
          if ( v34 )
          {
            v17 = *(_QWORD *)(v34 + 8);
            if ( v17 )
            {
              memset(&v70, 0, sizeof(v70));
              KeStackAttachProcess(*(PRKPROCESS *)v17, &v70);
              v35 = *((_QWORD *)v7 + 6);
              if ( (**((_DWORD **)v7 + 52) & 0x20000000) != 0 )
              {
                v64 = *(_QWORD *)(v35 + 16);
                v63 = v54[2];
                VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
                v37 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, __int64 *, int, int))VirtualMemoryInterface)(
                        -1LL,
                        &v64,
                        0LL,
                        &v63,
                        0x1000000,
                        4);
              }
              else
              {
                v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v35 + 8) + 24LL) + 120LL))(
                        *(_QWORD *)(*(_QWORD *)(v35 + 8) + 24LL),
                        *((_QWORD *)v7 + 31));
              }
              v20 = v37;
              KeUnstackDetachProcess(&v70);
              if ( v20 < 0 )
              {
                *((_BYTE *)v7 + 42) = 0;
                WdLogSingleEntry1(4LL, v20);
                v20 = 0;
                WdLogGlobalForLineNumber = 6642;
              }
              else
              {
                *a5 = D3DDDI_RECLAIM_RESULT_OK;
                *((_QWORD *)v7 + 40) = 0LL;
                WdLogSingleEntry1(4LL, (__int64)v7);
                WdLogGlobalForLineNumber = 6637;
              }
              if ( (byte_140082201 & 1) != 0 )
              {
                LODWORD(v51) = v54[2] >> 12;
                McTemplateK0pqqt_EtwWriteTransfer(v20 >= 0, v38, v21, v7);
              }
              *((_DWORD *)v7 + 8) &= ~8u;
            }
          }
          goto LABEL_64;
        }
        goto LABEL_37;
      }
    }
    if ( !v15 )
    {
LABEL_64:
      if ( (byte_140082201 & 1) != 0 )
      {
        LOBYTE(v51) = v25;
        LOBYTE(v50) = *((_BYTE *)v7 + 312);
        McTemplateK0puu_EtwWriteTransfer(v17, &EventReclaimAllocation, v21, a3, v50, v51);
      }
      if ( v15 || v25 == 3 || v25 == 2 && (*((_DWORD *)v7 + 7) & 0x40) != 0 || !*((_DWORD *)v7 + 18) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          v41 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
          v41[4] = v60;
          v41[5] = v25;
          v41[3] = a3;
          v42 = ((unsigned __int64)*((unsigned int *)v7 + 7) >> 6) & 1;
          v41[7] = 0LL;
          v41[6] = v42;
          WdLogGlobalForLineNumber = 6724;
        }
        v43 = (_QWORD *)((char *)v7 + 112);
        v44 = (_QWORD *)*((_QWORD *)v7 + 14);
        v60 = (unsigned __int64)v7 + 112;
        v54 = v44;
        if ( v44 != (_QWORD *)((char *)v7 + 112) )
        {
          v45 = (struct VIDMM_WORKER_THREAD **)v57;
          do
          {
            v46 = v44 - 2;
            v47 = (_QWORD *)*(v44 - 2);
            if ( v47 != v44 - 2 )
            {
              v48 = v62;
              do
              {
                v49 = v47 - 5;
                if ( (*(_DWORD *)(v47 - 1) & 1) == 0 && VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)(v47 - 5)) )
                {
                  memset(v67, 0, 0x58uLL);
                  LODWORD(v67[0]) = 210;
                  v67[2] = v47 - 5;
                  v20 = VIDMM_GLOBAL::QueueDeferredCommand(v45, v48, (struct _VIDMM_DEFERRED_COMMAND *)v67, 0, &v58);
                  if ( (*((_DWORD *)v49 + 7) & 0x20) != 0 )
                  {
                    v49[37] = v58;
                    v49[34] = v48;
                  }
                }
                v47 = (_QWORD *)*v47;
              }
              while ( v47 != v46 );
              v44 = v54;
              v43 = (_QWORD *)v60;
            }
            v44 = (_QWORD *)*v44;
            v54 = v44;
          }
          while ( v44 != v43 );
          v7 = v61;
        }
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        v39 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
        v39[5] = v25;
        v39[3] = a3;
        v39[4] = 0LL;
        v40 = ((unsigned __int64)*((unsigned int *)v7 + 7) >> 6) & 1;
        v39[7] = 1LL;
        v39[6] = v40;
        WdLogGlobalForLineNumber = 6777;
      }
LABEL_87:
      DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)v7 + 136));
      if ( v20 == 259 )
      {
        if ( v65 )
        {
          *v65 = v58;
        }
        else
        {
          VIDMM_GLOBAL::WaitForFence(v57, *((struct _VIDSCH_SYNC_OBJECT **)v62 + 11), v58);
          v20 = 0;
        }
      }
      goto LABEL_91;
    }
LABEL_37:
    *a5 = D3DDDI_RECLAIM_RESULT_DISCARDED;
    goto LABEL_64;
  }
  WdLogSingleEntry1(1LL, (__int64)a3);
  WdLogGlobalForLineNumber = 6427;
  DxgkLogInternalTriageEvent(
    v18,
    0x40000LL,
    v19,
    (__int64)L"Reclaiming allocation 0x%p that has not been offered.\n",
    (__int64)a3,
    0LL,
    0LL,
    0LL);
  if ( a5 )
  {
    *a5 = D3DDDI_RECLAIM_RESULT_DISCARDED;
  }
  DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)v7 + 136));
  v20 = DxgkVidMmAllowFailOnOfferReclaimErrors() != 0 ? 0xC000000D : 0;
LABEL_91:
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v66);
  return (unsigned int)v20;
}
