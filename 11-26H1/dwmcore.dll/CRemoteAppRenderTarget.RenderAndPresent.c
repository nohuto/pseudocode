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

__int64 __fastcall CRemoteAppRenderTarget::RenderAndPresent(
        CRemoteAppRenderTarget *this,
        struct CDrawingContext *a2,
        double a3)
{
  CRemoteAppRenderTarget *v3; // rdi
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax

  v3 = (CRemoteAppRenderTarget *)((char *)this - 96);
  v5 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this - 9) + 56LL))(*((_QWORD *)this - 9)) )
  {
    v6 = CRemoteAppRenderTarget::Render(v3, a2, a3);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xEBu, 0LL);
    }
    CRemoteAppRenderTarget::Present(v3);
  }
  return v5;
}
