/*
 * XREFs of ?add_ProcessDestroyed@?$produce@UProcessTracker@implementation@Shell@Internal@Windows@winrt@@UIProcessTracker@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_agile_delegate@U?$EventHandler@I@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$EventHandler@I@Foundation@Windows@1@AEBU2341@@Z
 *     ?add_agile@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@AEAA?AUevent_token@2@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::ProcessTracker,winrt::Windows::Internal::Shell::IProcessTracker>::add_ProcessDestroyed(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v9; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v10; // [rsp+48h] [rbp+10h] BYREF
  PVOID v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    v6 = a1 + 80;
    if ( !a1 )
    {
      v6 = 96LL;
    }
    v7 = (__int64 *)winrt::impl::make_agile_delegate<winrt::Windows::Foundation::EventHandler<unsigned int>>(&v9, &v10);
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::add_agile(
      (RTL_SRWLOCK *)v6,
      &v11,
      v7);
    *a3 = v11;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
