/*
 * XREFs of ?RenderAndPresent@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Render@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COffScreenRenderTarget::RenderAndPresent(COffScreenRenderTarget *this, struct CDrawingContext *a2)
{
  char *v2; // rdi
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx

  v2 = (char *)this - 96;
  v3 = COffScreenRenderTarget::Render((COffScreenRenderTarget *)((char *)this - 96), a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x39u, 0LL);
  }
  (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 224LL))(v2);
  return v4;
}
