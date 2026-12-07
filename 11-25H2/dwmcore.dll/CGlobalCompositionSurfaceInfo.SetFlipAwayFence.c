/*
 * XREFs of ?SetFlipAwayFence@CGlobalCompositionSurfaceInfo@@QEBAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callers:
 *     ?CommitRecordedStatistics@CFlipExSwapchainStatistics@@UEAAJPEAVIOverlaySwapChain@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::SetFlipAwayFence(
        CGlobalCompositionSurfaceInfo *this,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  v4 = NtSetCompositionSurfaceFlipAwayFence(*((_QWORD *)this + 4), (__int64)this + 136, (__int64)a2, a3);
  if ( v4 < 0 )
  {
    v3 = v4 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4 | 0x10000000, 0xC7u, 0LL);
  }
  return v3;
}
