/*
 * XREFs of ?AddWindow@CVirtualDesktopSoftLandingHandler@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopSoftLandingHandler@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSLTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TriggerCampaign@CVirtualDesktopSoftLandingHandler@@AEAAJXZ
 */

__int64 __fastcall CVirtualDesktopSoftLandingHandler::AddWindow(
        CVirtualDesktopSoftLandingHandler *this,
        HWND hWnd,
        __int64 a3,
        __int64 a4)
{
  __int64 **v6; // rcx
  __int64 *v7; // rdi
  __int64 **i; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSLTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSLTest>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( !GetPropW(hWnd, (LPCWSTR)0xA920) )
  {
    v6 = (__int64 **)*((_QWORD *)this + 23);
    v7 = *v6;
    for ( i = (__int64 **)*v6; i != v6; i = (__int64 **)*i )
    {
      if ( i[2] == (__int64 *)hWnd )
      {
        return 0LL;
      }
    }
    if ( *((_QWORD *)this + 24) == 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"list too long");
    }
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(24LL);
    v9[2] = hWnd;
    ++*((_QWORD *)this + 24);
    v13 = (_QWORD *)v7[1];
    *v9 = v7;
    v9[1] = v13;
    v7[1] = (__int64)v9;
    *v13 = v9;
    if ( *((_QWORD *)this + 24) > 7uLL )
    {
      CVirtualDesktopSoftLandingHandler::TriggerCampaign(this, v10, v11, v12);
    }
  }
  return 0LL;
}
