/*
 * XREFs of ?CommitRecordedStatistics@CFlipExSwapchainStatistics@@UEAAJPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CFlipExSwapchainStatistics::CommitRecordedStatistics(
        CFlipExSwapchainStatistics *this,
        struct IOverlaySwapChain *a2)
{
  unsigned __int32 v2; // edi
  int v3; // eax
  signed __int32 v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = 0;
  LODWORD(v6) = *((_DWORD *)this + 7);
  v3 = NtSetCompositionSurfaceBufferUsage(
         *(_QWORD *)(*((_QWORD *)this + 2) + 32LL),
         *((_QWORD *)this + 2) + 136LL,
         *((unsigned int *)this + 6),
         0LL,
         v6);
  if ( v3 < 0 )
  {
    v5 = v3 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3 | 0x10000000, 0xB3u, 0LL);
    if ( v5 < 0 )
    {
      v2 = v5;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x63u, 0LL);
    }
  }
  return v2;
}
