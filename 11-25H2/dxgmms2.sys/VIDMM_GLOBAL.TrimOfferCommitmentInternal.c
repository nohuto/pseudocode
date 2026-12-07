/*
 * XREFs of ?TrimOfferCommitmentInternal@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?IsAllocationDecommitCandidate@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 */

void __fastcall VIDMM_GLOBAL::TrimOfferCommitmentInternal(
        struct _KTHREAD **this,
        struct VIDMM_PROCESS *a2,
        struct DXGDECOMMITITERATOR *a3,
        union _D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v6; // r14
  char v7; // bl
  struct DXGDECOMMITITERATOR *v8; // r15
  unsigned __int64 v11; // r12
  __int64 v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  bool v15; // r15
  bool v16; // zf
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  _BYTE v20[80]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v21; // [rsp+80h] [rbp+8h]
  struct VIDMM_GLOBAL_ALLOC *v22; // [rsp+88h] [rbp+10h]

  v6 = a5;
  v7 = (char)a4.0;
  v8 = a3;
  v11 = 0LL;
  v19 = *(_BYTE *)&a4.0 & 1;
  WdLogSingleEntry1(4LL, v19);
  WdLogGlobalForLineNumber = 26737;
  if ( (v7 & 1) != 0 )
  {
    v6 = (unsigned int)(dword_1400825A0 << 20);
    if ( a5 < v6 )
    {
      v6 = a5;
    }
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v20, this + 5135);
  v12 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * *((unsigned int *)this[3] + 60));
  if ( v12 && *(_QWORD *)(v12 + 200) == *(_QWORD *)v8 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 4988));
    v13 = (_QWORD *)(v12 + 104);
    v21 = (_QWORD *)(v12 + 104);
    while ( 1 )
    {
      v14 = (_QWORD *)*((_QWORD *)v8 + 3);
      if ( v14 == v13 )
      {
        break;
      }
      v15 = 0;
      v22 = (struct VIDMM_GLOBAL_ALLOC *)(v14 - 37);
      *((_QWORD *)a3 + 3) = *v14;
      v16 = VIDMM_GLOBAL::IsAllocationDecommitCandidate(
              (VIDMM_GLOBAL *)this,
              (struct VIDMM_GLOBAL_ALLOC *)(v14 - 37),
              (v7 & 2) != 0) == 0;
      v13 = v21;
      if ( !v16 )
      {
        this[5598] = (struct _KTHREAD *)(v14 - 37);
        v17 = *v14;
        if ( *(_QWORD **)(*v14 + 8LL) != v14 || (v18 = (_QWORD *)v14[1], (_QWORD *)*v18 != v14) )
        {
          __fastfail(3u);
        }
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        *v14 = 0LL;
        this[4989] = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4988, 0);
        KeLeaveCriticalRegion();
        if ( VIDMM_GLOBAL::DecommitGlobalAllocation((VIDMM_GLOBAL *)this, v22) )
        {
          v11 += *(_QWORD *)(*(_QWORD *)v22 + 16LL);
          v15 = v11 >= v6;
        }
        DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 4988));
        this[5598] = 0LL;
        if ( v15 )
        {
          break;
        }
        v13 = v21;
      }
      v8 = a3;
    }
    this[4989] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4988, 0);
    KeLeaveCriticalRegion();
    *a6 = v11;
    WdLogSingleEntry3(4LL, a5, v11, v19);
    WdLogGlobalForLineNumber = 26820;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
}
