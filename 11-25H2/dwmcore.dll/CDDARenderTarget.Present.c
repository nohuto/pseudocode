/*
 * XREFs of ?Present@CDDARenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?GetTightDirtyRects@?$CTargetDirtyBase@$07@@QEAA_NPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CDDASwapChain@@QEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

__int64 __fastcall CDDARenderTarget::Present(CDDARenderTarget *this)
{
  unsigned __int32 v1; // ebx
  char v3; // bl
  __int64 v4; // rdx
  signed __int32 v5; // eax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v1 = 0;
  if ( *((_QWORD *)this + 22) && *(int *)(*((_QWORD *)this + 3) + 6304LL) < 7 && *((_BYTE *)this + 2792) )
  {
    v3 = *((_BYTE *)this + 2793);
    v8 = 0LL;
    v7 = 0LL;
    CTargetDirtyBase<8>::GetTightDirtyRects((__int64)this + 512, (const void **)&v7);
    v5 = CDDASwapChain::Present(*((_QWORD *)this + 22), v4, v3 != 0 ? 0x80 : 0, (__int64)&v7);
    v1 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xFFu, 0LL);
    }
    else
    {
      *((_BYTE *)this + 2792) = 0;
    }
    std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v7);
    if ( v1 == 142213130 )
    {
      if ( g_pComposition && *((_BYTE *)g_pComposition + 6513) )
      {
        CComposition::ScheduleCompositionPass(g_pComposition, 0, 0x2000u);
      }
      *((_BYTE *)this + 2792) = 1;
      return 0;
    }
  }
  return v1;
}
