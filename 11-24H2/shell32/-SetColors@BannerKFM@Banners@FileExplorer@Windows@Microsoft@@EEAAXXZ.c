/*
 * XREFs of ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x18059C140
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x18059B054 (_lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  bool v1; // dl
  int v2; // eax
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v5[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v6; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = this;
  v5[0] = retaddr;
  v5[1] = "shell\\shell32\\banners\\bannerkfm.cpp";
  v5[2] = "BannerBackgroundAndTextInit";
  v6 = 194;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x75u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3, v1);
  v2 = lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()(&v8);
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v3,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (const struct wil::FailureInfo *)v5);
  if ( *(_QWORD *)v3 )
    *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
}
