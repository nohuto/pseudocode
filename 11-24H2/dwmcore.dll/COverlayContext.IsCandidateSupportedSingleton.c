/*
 * XREFs of ?IsCandidateSupportedSingleton@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAVOverlayPlaneInfo@1@@Z
 * Callers:
 *     ?InitCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?CheckMultiPlaneOverlaySupport@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@3@@Z
 *     ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 */

bool __fastcall COverlayContext::IsCandidateSupportedSingleton(__int64 *a1, __int64 a2)
{
  COverlayContext **v2; // r8
  COverlayContext **v5; // rbx
  __int64 v6; // rax
  COverlayContext **v7; // rsi
  struct _D3DCOLORVALUE *v8; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  COverlayContext **v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = (COverlayContext **)a2;
  v2 = (COverlayContext **)a2;
  if ( *(_BYTE *)(a2 + 366) )
  {
    return 1;
  }
  v5 = (COverlayContext **)a1[1];
  v9[1] = &v10;
  v6 = *a1;
  v9[0] = 1LL;
  v7 = &v5[v6];
  if ( v5 != v7 )
  {
    while ( 1 )
    {
      v8 = (struct _D3DCOLORVALUE *)v9;
      if ( *v2 != *v5 )
      {
        v8 = (struct _D3DCOLORVALUE *)&`CVisual::SetBlurredWallpaperSurfaceRect'::`2'::sc_defaultValue;
      }
      COverlayContext::DeriveDesktopPlaneAttributes(*v5, v8, *((_BYTE *)*v5 + 19592));
      if ( ++v5 == v7 )
      {
        break;
      }
      v2 = v10;
    }
  }
  return COverlayContext::CheckMultiPlaneOverlaySupport((__int64)a1, (unsigned int *)v9);
}
