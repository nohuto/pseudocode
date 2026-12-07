/*
 * XREFs of ?RemoveStaleViews@UwpAppStateManager@@AEAAXPEBGPEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 *     ?UpdateAppView@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 * Callees:
 *     ??$?0UIWinRTApplicationView@@@?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIWinRTApplicationView@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?GetTrackedViews@UwpAppStateManager@@AEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@PEBG_N@Z
 *     ?IsViewRegistered@UwpAppStateManager@@AEBA_NPEAUIWinRTApplicationView@@@Z
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 *     ?UpdateAppView@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall UwpAppStateManager::RemoveStaleViews(
        UwpAppStateManager *this,
        char *a2,
        struct Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification *a3)
{
  __int64 (__fastcall ****v5)(struct IWinRTApplicationView *, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v6)(struct IWinRTApplicationView *, GUID *, __int64 *); // rbp
  __int64 v7; // [rsp+20h] [rbp-38h]
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // [rsp+78h] [rbp+20h] BYREF

  UwpAppStateManager::GetTrackedViews((__int64)this, v8, a2, 0);
  v5 = (__int64 (__fastcall ****)(struct IWinRTApplicationView *, GUID *, __int64 *))v8[0];
  v6 = (__int64 (__fastcall ****)(struct IWinRTApplicationView *, GUID *, __int64 *))v8[1];
  while ( v5 != v6 )
  {
    if ( !UwpAppStateManager::IsViewRegistered(this, *v5) )
    {
      wil::com_ptr_t<IApplicationView,wil::err_exception_policy>::com_ptr_t<IApplicationView,wil::err_exception_policy>(
        &v9,
        (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v5);
      LOBYTE(v7) = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
      {
        UwpAppStateManager::UpdateAppEngagementState((__int64)this, v9, 3, a3, v7, 1);
      }
      else
      {
        UwpAppStateManager::UpdateAppView((__int64)this, v9, 1, a3, v7, 1);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    }
    ++v5;
  }
  std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)v8);
}
