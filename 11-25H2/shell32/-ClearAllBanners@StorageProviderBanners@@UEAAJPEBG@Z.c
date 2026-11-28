/*
 * XREFs of ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z @ 0x1805AC9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180099B88 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_5b39ac7579eb62495429c065f5931953_@@QEBAJXZ @ 0x1805AC618 (--R_lambda_5b39ac7579eb62495429c065f5931953_@@QEBAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805ACE5C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StorageProviderBanners::ClearAllBanners(StorageProviderBanners *this, const unsigned __int16 *a2)
{
  bool v2; // dl
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+2Ch] [rbp-24h]
  unsigned int v8[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v9; // [rsp+38h] [rbp-18h]
  const char *v10; // [rsp+40h] [rbp-10h]
  __int16 v11; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  const unsigned __int16 *v13; // [rsp+68h] [rbp+18h] BYREF
  LPCWSTR *v14; // [rsp+70h] [rbp+20h] BYREF

  v13 = a2;
  v14 = &v13;
  *(_QWORD *)v8 = retaddr;
  v9 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v10 = "Clear";
  v11 = 59;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v2);
  v3 = _lambda_5b39ac7579eb62495429c065f5931953_::operator()(&v14);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (const struct wil::FailureInfo *)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return v4;
}
