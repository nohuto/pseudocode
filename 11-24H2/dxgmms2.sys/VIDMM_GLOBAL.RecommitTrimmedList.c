/*
 * XREFs of ?RecommitTrimmedList@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?AddCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ReclaimResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

void __fastcall VIDMM_GLOBAL::RecommitTrimmedList(VIDMM_GLOBAL *this)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  struct VIDMM_GLOBAL_ALLOC ***v3; // rsi
  unsigned __int64 **v4; // rdx
  int v5; // eax

  v1 = (_QWORD *)((char *)this + 3712);
  v2 = (_QWORD *)*((_QWORD *)this + 464);
  while ( v2 != v1 )
  {
    v3 = (struct VIDMM_GLOBAL_ALLOC ***)(v2 - 7);
    v2 = (_QWORD *)*v2;
    v4 = (unsigned __int64 **)**v3;
    v5 = *((_DWORD *)v4 + 18);
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        VIDMM_SEGMENT::ReclaimResource((VIDMM_SEGMENT *)(*v4)[8], v4);
      }
      VIDMM_DEVICE::AddCommitment((VIDMM_DEVICE *)v3[1], v3);
    }
  }
  v1[1] = v1;
  *v1 = v1;
}
