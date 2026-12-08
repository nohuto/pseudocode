/*
 * XREFs of ?HandleViewNoLongerTracked@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$HandlingViewNoLongerTracked@AEAPEAUHWND__@@AEAPEAU1@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59045145@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59720924@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContainView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?RemoveView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingPosturePositioner::HandleViewNoLongerTracked(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 *RootSwitchableView; // rax
  __int64 (__fastcall ***v8)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  struct IApplicationView *v9; // rdx
  struct IUnknown *v10; // rdx
  int ViewPrimary; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IUnknown *v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  HWND WindowForView; // [rsp+68h] [rbp+20h] BYREF

  v14 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59045145>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59045145>::GetImpl'::`2'::impl);
  v13 = 0LL;
  RootSwitchableView = GamingPosturePositioner::GetRootSwitchableView(
                         v6,
                         (__int64 *)&WindowForView,
                         (struct IUnknown *)a2);
  wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
    (__int64 *)&v13,
    RootSwitchableView);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&WindowForView);
  WindowForView = 0LL;
  v8 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v13;
  if ( v13 && !(unsigned int)SHIsSameObject((struct IUnknown *)a2, v13) )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v9);
  }
  GamingPosturePositionerTelemetryProvider::HandlingViewNoLongerTracked<HWND__ * &,HWND__ * &>(
    &v14,
    (__int64 *)&WindowForView);
  GamingApplicationViewCollection::RemoveView((RTL_SRWLOCK *)this + 106, (struct IUnknown *)a2);
  v10 = (struct IUnknown *)*((_QWORD *)this + 32);
  if ( v10 && (unsigned int)SHIsSameObject((struct IUnknown *)a2, v10) )
  {
    GamingPosturePositioner::ReleasePrimaryView(this, 0, 0);
    if ( v8 && GamingApplicationViewCollection::ContainView((RTL_SRWLOCK *)this + 106, (struct IUnknown *)v8) )
    {
      ViewPrimary = GamingPosturePositioner::MakeViewPrimary(this, v8);
      if ( ViewPrimary < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3342LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)ViewPrimary);
      }
    }
    else
    {
      GamingPosturePositioner::HandleViewFallback(this, 1);
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59720924>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59720924>::GetImpl'::`2'::impl)
         && v8
         && (unsigned int)SHIsSameObject(*((struct IUnknown **)this + 32), (struct IUnknown *)v8) )
  {
    GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)a2, a3, 0);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
}
