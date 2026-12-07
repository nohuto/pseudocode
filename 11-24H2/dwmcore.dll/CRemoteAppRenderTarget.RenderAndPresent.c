/*
 * XREFs of ?RenderAndPresent@CRemoteAppRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?Render@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRemoteAppRenderTarget::RenderAndPresent(CRemoteAppRenderTarget *this, struct CDrawingContext *a2)
{
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax

  v4 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this - 9) + 56LL))(*((_QWORD *)this - 9)) )
  {
    v5 = CRemoteAppRenderTarget::Render((CRemoteAppRenderTarget *)((char *)this - 96), a2);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xE2u, 0LL);
    }
    CRemoteAppRenderTarget::Present((CRemoteAppRenderTarget *)((char *)this - 96));
  }
  return v4;
}
