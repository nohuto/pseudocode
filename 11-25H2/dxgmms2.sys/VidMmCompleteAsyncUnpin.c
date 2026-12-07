/*
 * XREFs of ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 * Callers:
 *     ?VidMmProcessAsyncOperation@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGPROCESSVIDMMLOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?CompleteAsynchronousUnpin@DXGDEVICE@@QEAAXIPEAVDXGALLOCATION@@@Z
 *     ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 */

void __fastcall VidMmCompleteAsyncUnpin(struct _KTHREAD **a1, struct VIDMM_ALLOC **a2, struct DXGPUSHLOCKBASE *a3)
{
  _QWORD *v3; // rdi
  char v7; // si
  char v8; // cl
  bool v9; // bl
  unsigned __int64 *v10; // rcx
  __int64 v11; // rbx
  DXGDEVICE *v12; // rcx
  _BYTE v13[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a2;
  v7 = 0;
  DXGPROCESSVIDMMLOCK::DXGPROCESSVIDMMLOCK(
    (DXGPROCESSVIDMMLOCK *)&v14,
    *(struct _KTHREAD ***)(*(_QWORD *)(*((_QWORD *)*a2 + 2) + 8LL) + 40LL));
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13, a1 + 5589, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v13);
  v8 = *((_BYTE *)v3 + 25);
  *((_BYTE *)v3 + 25) = v8 & 0xFD;
  if ( (v8 & 1) != 0 && (v8 & 4) == 0 )
  {
    v9 = VIDMM_GLOBAL::UnpinOneAllocation((VIDMM_GLOBAL *)a1, (__int64)v3, 1, 1);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    if ( v9 )
    {
      VIDMM_GLOBAL::UnpinOneAllocation((VIDMM_GLOBAL *)a1, (__int64)v3, 2, 0);
    }
    v7 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  if ( v14 )
  {
    v10 = (unsigned __int64 *)(v14 + 184);
    *(_QWORD *)(v14 + 192) = 0LL;
    ExReleasePushLockExclusiveEx(v10, 0);
    KeLeaveCriticalRegion();
  }
  if ( a3 )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)a3, 0);
    KeLeaveCriticalRegion();
  }
  v11 = v3[2];
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3 + 31);
  *a2 = 0LL;
  if ( v7 )
  {
    DXGDEVICE::CompleteAsynchronousUnpin(
      v12,
      (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 4LL) >> 6) & 0xF,
      (struct DXGALLOCATION *)v11);
  }
}
