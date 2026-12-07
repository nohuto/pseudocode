/*
 * XREFs of ?VidMmProbeForDecommit@VIDMM_GLOBAL@@QEAAJPEBVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@@Z
 * Callers:
 *     VidMmProbeForDecommit
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?IsAllocationDecommitCandidate@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmProbeForDecommit(
        struct _KTHREAD **this,
        const struct VIDMM_PROCESS *a2,
        struct DXGDECOMMITITERATOR *a3,
        union _D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS a4)
{
  unsigned int v8; // esi
  __int64 v9; // r15
  UINT v10; // ebx
  __int64 v11; // rcx
  __int64 *v12; // rax
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0;
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v14, this + 5135);
  v9 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * *((unsigned int *)this[3] + 60));
  if ( v9 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 4988));
    v10 = a4.Value >> 1;
    v11 = *(_QWORD *)(v9 + 104);
    *((_QWORD *)a3 + 3) = v11;
    *(_QWORD *)a3 = *(_QWORD *)(v9 + 200);
    if ( (v10 & 1) != 0 )
    {
LABEL_6:
      v8 = -1071775484;
    }
    else
    {
      while ( v11 != v9 + 104 )
      {
        if ( VIDMM_GLOBAL::IsAllocationDecommitCandidate(
               (VIDMM_GLOBAL *)this,
               (struct VIDMM_GLOBAL_ALLOC *)(v11 - 296),
               v10 & 1) )
        {
          goto LABEL_6;
        }
        v12 = (__int64 *)*((_QWORD *)a3 + 3);
        v11 = *v12;
        *((_QWORD *)a3 + 3) = *v12;
      }
    }
    this[4989] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4988, 0);
    KeLeaveCriticalRegion();
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  return v8;
}
