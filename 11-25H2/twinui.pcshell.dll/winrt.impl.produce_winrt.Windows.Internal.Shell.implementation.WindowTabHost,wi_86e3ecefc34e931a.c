/*
 * XREFs of ?GetTabTearOutSupportedForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTabTearOutSupportedIfWindowExists@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::UI::Shell::IWindowTabExtension>::GetTabTearOutSupportedForWindow(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE *v4; // rdi
  RTL_SRWLOCK *v6; // rbx
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_BYTE *)a3;
  v6 = (RTL_SRWLOCK *)((a1 - 32) & ((unsigned __int128)-(__int128)a1 >> 64));
  LOBYTE(a3) = 3;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    *v4 = winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetTabTearOutSupportedIfWindowExists(v6, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
