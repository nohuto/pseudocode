/*
 * XREFs of ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z @ 0x1805ACF10
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180099B88 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_51069a2d1923ee6f4464d2052cb3b0c3_@@QEBAJXZ @ 0x1805AC494 (--R_lambda_51069a2d1923ee6f4464d2052cb3b0c3_@@QEBAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805ACE5C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StorageProviderBanners::SetBanner(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+2Ch] [rbp-44h]
  _QWORD *v10[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v11[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v12; // [rsp+50h] [rbp-20h]
  const char *v13; // [rsp+58h] [rbp-18h]
  __int16 v14; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]
  const unsigned __int16 *v16; // [rsp+88h] [rbp+18h] BYREF
  const unsigned __int16 *v17; // [rsp+90h] [rbp+20h] BYREF
  const unsigned __int16 *v18; // [rsp+98h] [rbp+28h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v10[0] = &v16;
  v10[1] = &v17;
  v10[2] = &v18;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v13 = "AddOrReplace";
  v14 = 30;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v4);
  v5 = _lambda_51069a2d1923ee6f4464d2052cb3b0c3_::operator()(v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (const struct wil::FailureInfo *)v11);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  return v6;
}
