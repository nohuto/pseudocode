/*
 * XREFs of ?Present@CDDARenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?GetTightDirtyRects@?$CTargetDirtyBase@$07@@QEAA_NPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CDDASwapChain@@QEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

__int64 __fastcall CDDARenderTarget::Present(CDDARenderTarget *this)
{
  unsigned __int32 v1; // ebx
  bool v3; // cf
  unsigned int v4; // ebx
  __int64 v5; // rdx
  signed __int32 v6; // eax
  void *v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]

  v1 = 0;
  if ( *((_QWORD *)this + 22) && *(int *)(*((_QWORD *)this + 3) + 6296LL) < 7 && *((_BYTE *)this + 2472) )
  {
    v3 = *((_BYTE *)this + 2473) != 0;
    v10 = 0LL;
    v4 = v3 ? 0x80 : 0;
    v9 = 0LL;
    CTargetDirtyBase<8>::GetTightDirtyRects((__int64)this + 608, (__int64)&v9);
    v6 = CDDASwapChain::Present(*((_QWORD *)this + 22), v5, v4, (__int64)&v9);
    v1 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x102u, 0LL);
      if ( (_QWORD)v9 )
      {
        std::_Deallocate<16>((void *)v9, (v10 - v9) & 0xFFFFFFFFFFFFFFF0uLL);
        v10 = 0LL;
      }
    }
    else
    {
      v7 = (void *)v9;
      *((_BYTE *)this + 2472) = 0;
      if ( v7 )
      {
        std::_Deallocate<16>(v7, (v10 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL);
        v10 = 0LL;
        v9 = 0LL;
      }
      if ( v1 == 142213130 )
      {
        if ( g_pComposition && *((_BYTE *)g_pComposition + 6505) )
        {
          CComposition::ScheduleCompositionPass((__int64)g_pComposition, 0, 0x2000u);
        }
        *((_BYTE *)this + 2472) = 1;
        return 0;
      }
    }
  }
  return v1;
}
