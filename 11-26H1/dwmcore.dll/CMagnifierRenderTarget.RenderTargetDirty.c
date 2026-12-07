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
  __int64 v9; // r9
  unsigned __int32 v10; // ebx
  signed __int32 v11; // eax
  int v13; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+34h] [rbp-34h]
  __int128 v15; // [rsp+44h] [rbp-24h]
  int v16; // [rsp+54h] [rbp-14h]

  v6 = COffScreenRenderTarget::RenderTargetDirty(this, a2, a3);
  v10 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x212u, 0LL);
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                               (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                               v7,
                               v8,
                               v9) )
  {
    if ( *a3 )
    {
      v13 = 2;
      v14 = 0LL;
      LODWORD(v14) = 1;
      v16 = 0;
      v15 = 0LL;
      v11 = COffScreenRenderTarget::RenderCursors(this, a2, (const struct MilRenderOptions *)&v13, 0LL);
      v10 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x21Bu, 0LL);
      }
    }
  }
  return v10;
}
