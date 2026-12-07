/*
 * XREFs of ??1_parameters_@?BI@??TryInstallStoreApplicationAsync@LockScreenWidgetPackageHelperBase@@IEAA?AUIAsyncAction@Foundation@Windows@winrt@@Uhstring@6@0UPackageVersion@ApplicationModel@56@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@2@Z@QEAA@XZ
 * Callers:
 *     _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_InitCoro$2_::_1_::dtor$1
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall `LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync'::`24'::_parameters_::~_parameters_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx

  std::_Func_class<void,>::~_Func_class<void,>(a1 + 96, a2);
  std::_Func_class<void,>::~_Func_class<void,>(a1 + 32, v3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 16));
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 8));
}
