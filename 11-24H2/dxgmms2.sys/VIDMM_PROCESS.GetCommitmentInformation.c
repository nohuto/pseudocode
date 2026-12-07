/*
 * XREFs of ?GetCommitmentInformation@VIDMM_PROCESS@@QEAAPEAUVIDMM_PROCESS_COMMITMENT_INFO@@IGG@Z
 * Callers:
 *     ?QueryProcessAdapterStatistics@VIDMM_GLOBAL@@QEAAJGPEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION@@@Z
 *     ?QueryProcessSegmentStatistics@VIDMM_GLOBAL@@QEAAJGIPEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_INFORMATION@@@Z
 *     VidMmDemoteAllocationsToFitGlobalAlloc
 * Callees:
 *     <none>
 */

struct VIDMM_PROCESS_COMMITMENT_INFO *__fastcall VIDMM_PROCESS::GetCommitmentInformation(
        VIDMM_PROCESS *this,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * a2);
  if ( v4 )
  {
    return (struct VIDMM_PROCESS_COMMITMENT_INFO *)(*(_QWORD *)(304LL * a3 + *(_QWORD *)(v4 + 16)) + 184LL * a4);
  }
  else
  {
    return 0LL;
  }
}
