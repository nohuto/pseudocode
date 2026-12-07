/*
 * XREFs of ?_UpdateLaunchMaximizedScenario@CDesktopPositioner@@AEAAXXZ
 * Callers:
 *     ?_RefreshMaximizeByDefaultSetting@CDesktopPositioner@@AEAAXXZ
 *     _lambda_5fb34dca825284ea67ff945056291927_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopPositioner::_UpdateLaunchMaximizedScenario(CDesktopPositioner *this)
{
  __int64 v2; // rcx
  char v3; // di
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl);
  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    v3 = 0;
    if ( *((_BYTE *)this + 576) || (v4 = *((_DWORD *)this + 137), v4 == 2) )
    {
      v3 = 1;
    }
    else if ( v4 == 3 )
    {
      v3 = *((_BYTE *)this + 552);
    }
    if ( !*((_BYTE *)this + 578) || *((_BYTE *)this + 579) != v3 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, 16LL, v3 != 0 ? 0x10 : 0);
      if ( v5 >= 0 )
      {
        *((_BYTE *)this + 578) = 1;
        *((_BYTE *)this + 579) = v3;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          303LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
}
