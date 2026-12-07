/*
 * XREFs of ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 * Callers:
 *     ?SetActiveApp@GamingPosturePositioner@@UEAAJXZ
 *     _lambda_0ac9b06271feb3a2072043de522ee824_::operator()
 * Callees:
 *     ??$HandlingViewFallbackWorker@AEA_NAEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEA_N0@Z
 *     ??$SkippedHandlingViewFallback@AEAY0BJ@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BJ@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?LaunchingGamingHomeAppForFallback@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetLastFallbackTimestamp@GamingPosturePositioner@@AEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?ShouldHandleViewFallback@GamingPosturePositioner@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingPosturePositioner::HandleViewFallbackWorker(GamingPosturePositioner *this, char a2, char a3)
{
  const WCHAR *v6; // rcx
  __int64 (__fastcall ***v7)(CWin32ApplicationView *, struct _GUID *, void **); // rdx
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int ViewPrimary; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rbx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IUnknown *v15; // [rsp+50h] [rbp+30h] BYREF
  char v16; // [rsp+58h] [rbp+38h] BYREF
  char v17; // [rsp+60h] [rbp+40h] BYREF
  __int64 v18; // [rsp+68h] [rbp+48h] BYREF

  v17 = a3;
  v16 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl);
  GamingPosturePositionerTelemetryProvider::HandlingViewFallbackWorker<bool &,bool &>(&v16, &v17);
  if ( GamingPosturePositioner::ShouldHandleViewFallback(this) )
  {
    v7 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))*((_QWORD *)this + 32);
    if ( v7 )
    {
      GamingPosturePositioner::ArrangeViewForFullScreen(this, v7);
      GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)this, (__int64 *)&v15);
      if ( a2 && !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 32), v15) )
      {
        GamingPosturePositioner::SetFocus(
          this,
          *((__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))this + 32),
          a3);
      }
    }
    else
    {
      GamingApplicationViewCollection::GetLastView((RTL_SRWLOCK *)this + 106, (__int64 *)&v15);
      v9 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v15;
      if ( !v15 )
      {
        goto LABEL_15;
      }
      if ( (unsigned int)SHIsSameObject(*((struct IUnknown **)this + 115), v15) )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v15);
        v9 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v15;
      }
      if ( v9 )
      {
        ViewPrimary = GamingPosturePositioner::MakeViewPrimary(this, v9);
        if ( ViewPrimary < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2948LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)ViewPrimary);
        }
        if ( a2 )
        {
          GamingPosturePositioner::SetFocus(this, v9, a3);
        }
      }
      else
      {
LABEL_15:
        GamingPosturePositionerTelemetryProvider::LaunchingGamingHomeAppForFallback(v8);
        v18 = 0LL;
        v11 = *((_QWORD *)this + 112);
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v18);
        v13 = v12(v11, 0LL, &v18);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2960LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v13);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
      }
      GamingPosturePositioner::SetLastFallbackTimestamp(this);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  }
  else
  {
    GamingPosturePositionerTelemetryProvider::SkippedHandlingViewFallback<unsigned short const (&)[25]>(v6);
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 115);
}
