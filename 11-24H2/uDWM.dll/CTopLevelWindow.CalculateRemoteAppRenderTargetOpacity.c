/*
 * XREFs of ?CalculateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAXPEAW4DXGI_ALPHA_MODE@@PEAU_D3DCOLORVALUE@@PEA_N@Z
 * Callers:
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_ServerWindowRounding@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall CTopLevelWindow::CalculateRemoteAppRenderTargetOpacity(
        CTopLevelWindow *this,
        enum DXGI_ALPHA_MODE *a2,
        struct _D3DCOLORVALUE *a3,
        bool *a4)
{
  __int64 v8; // rcx
  bool v9; // di
  __int128 v10; // xmm6
  enum DXGI_ALPHA_MODE v11; // esi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  float v15; // xmm0_4
  __int128 v16; // [rsp+20h] [rbp-48h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency>::GetImpl'::`2'::impl);
  v8 = *((_QWORD *)this + 89);
  v9 = 0;
  v10 = _xmm;
  v11 = DXGI_ALPHA_MODE_IGNORE;
  v16 = _xmm;
  if ( *(_QWORD *)(v8 + 424)
    || (*(_BYTE *)(v8 + 737) & 0x40) == 0
    || (*(_DWORD *)(v8 + 120) & 0x200000) != 0
    || !AreAllMarginsZero((const struct _MARGINS *)(v8 + 96)) )
  {
    v15 = 0.0;
    goto LABEL_11;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::GetImpl'::`2'::impl,
    1u,
    v12,
    v13);
  if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) <= 5 )
  {
    v14 = *((_QWORD *)this + 28);
    if ( v14 )
    {
      if ( *(float *)(v14 + 272) != 0.0 )
      {
        v15 = FLOAT_0_0039215689;
LABEL_11:
        *((float *)&v16 + 3) = v15;
        v11 = DXGI_ALPHA_MODE_PREMULTIPLIED;
        v10 = v16;
        goto LABEL_12;
      }
    }
  }
  LODWORD(v15) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
LABEL_12:
  if ( (*((_BYTE *)this + 202) & 1) == 0
    || v11 != *((_DWORD *)this + 208)
    || *((float *)this + 209) != 0.0
    || *((float *)this + 210) != 0.0
    || *((float *)this + 211) != 0.0
    || v15 != *((float *)this + 212) )
  {
    v9 = 1;
  }
  *(_OWORD *)&a3->r = v10;
  *a2 = v11;
  *a4 = v9;
}
