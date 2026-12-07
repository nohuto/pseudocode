/*
 * XREFs of ?Present@CRemoteAppRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CRemoteAppRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CCompSwapChain@@QEAAJII@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

__int64 __fastcall CRemoteAppRenderTarget::Present(CRemoteAppRenderTarget *this)
{
  unsigned __int32 v1; // ebx
  CCompSwapChain *v3; // rcx
  signed __int32 v4; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 2175) )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 3) + 6296LL) == 7 )
    {
      v3 = (CCompSwapChain *)*((_QWORD *)this + 22);
      if ( v3 )
      {
        v4 = CCompSwapChain::Present(v3);
        *((_BYTE *)this + 2175) = 0;
        v1 = v4;
        if ( v4 == -2005270518 )
        {
          ScheduleCompositionPass(0, 0x2000u);
          CTargetDirtyBase<8>::SetFullDirty((__int64)this + 280);
          return 0;
        }
        else if ( v4 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0xFBu, 0LL);
        }
      }
    }
  }
  return v1;
}
