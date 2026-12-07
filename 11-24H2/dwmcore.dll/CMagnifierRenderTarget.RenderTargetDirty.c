/*
 * XREFs of ?RenderTargetDirty@CMagnifierRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 */

__int64 __fastcall CMagnifierRenderTarget::RenderTargetDirty(
        CMagnifierRenderTarget *this,
        struct CDrawingContext *a2,
        bool *a3)
{
  signed __int32 v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int32 v9; // ebx
  signed __int32 v10; // eax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+34h] [rbp-34h]
  __int128 v14; // [rsp+44h] [rbp-24h]
  int v15; // [rsp+54h] [rbp-14h]

  v6 = COffScreenRenderTarget::RenderTargetDirty(this, a2, a3);
  v9 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x228u, 0LL);
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                               (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                               v7,
                               v8) )
  {
    if ( *a3 )
    {
      v12 = 2;
      v13 = 0LL;
      LODWORD(v13) = 1;
      v15 = 0;
      v14 = 0LL;
      v10 = COffScreenRenderTarget::RenderCursors(this, a2, (const struct MilRenderOptions *)&v12, 0LL);
      v9 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x231u, 0LL);
      }
    }
  }
  return v9;
}
