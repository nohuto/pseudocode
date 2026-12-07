/*
 * XREFs of ?CommitRecordedStatistics@CFlipExSwapchainStatistics@@UEAAJPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FlipExFlipAwaySync@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetFlipAwayFence@CGlobalCompositionSurfaceInfo@@QEBAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFlipExSwapchainStatistics::CommitRecordedStatistics(
        CFlipExSwapchainStatistics *this,
        struct IOverlaySwapChain *a2)
{
  unsigned __int32 v4; // ebx
  int v5; // eax
  signed __int32 v7; // edi
  CGlobalCompositionSurfaceInfo *v8; // rbx
  __int64 v9; // rax
  signed __int32 v10; // eax
  __int64 v11; // [rsp+20h] [rbp-18h]

  v4 = 0;
  LODWORD(v11) = *((_DWORD *)this + 7);
  v5 = NtSetCompositionSurfaceBufferUsage(
         *(_QWORD *)(*((_QWORD *)this + 2) + 32LL),
         *((_QWORD *)this + 2) + 136LL,
         *((unsigned int *)this + 6),
         0LL,
         v11);
  if ( v5 >= 0
    || (v7 = v5 | 0x10000000, MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5 | 0x10000000, 0xB2u, 0LL), v7 >= 0) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FlipExFlipAwaySync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FlipExFlipAwaySync>::GetImpl'::`2'::impl)
      && *((_QWORD *)this + 6)
      && a2 )
    {
      v8 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 2);
      v9 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *))(*(_QWORD *)a2 + 400LL))(a2);
      v10 = CGlobalCompositionSurfaceInfo::SetFlipAwayFence(v8, (CFlipExSwapchainStatistics *)((char *)this + 32), v9);
      v4 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x6Du, 0LL);
      }
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  else
  {
    v4 = v7;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x61u, 0LL);
  }
  return v4;
}
