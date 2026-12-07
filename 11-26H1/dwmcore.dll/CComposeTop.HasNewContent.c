/*
 * XREFs of ?HasNewContent@CComposeTop@@QEBA_NXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CComposeTop::HasNewContent(CComposeTop *this)
{
  char v1; // bl
  __int64 v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // r8

  v1 = 0;
  v2 = 0LL;
  if ( g_pComposition )
  {
    v2 = *((_QWORD *)g_pComposition + 115);
  }
  if ( *(_QWORD *)this == v2 )
  {
    return 1;
  }
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v3 )
  {
    (**v3)(v3, 1LL);
  }
  return v1;
}
