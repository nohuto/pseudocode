/*
 * XREFs of ?UpdateView@UwpAppEngagementPackageInfo@@QEAAXPEAUIWinRTApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_N@Z
 * Callees:
 *     ??$_Emplace@AEAPEAUIWinRTApplicationView@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@?$_Tree@V?$_Tmap_traits@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@U?$less@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@std@@PEAX@std@@_N@1@AEAPEAUIWinRTApplicationView@@$$QEAV?$shared_ptr@VUwpAppEngagementViewInfo@@@1@@Z
 *     ??$_Find_lower_bound@PEAUHWND__@@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@PEAX@std@@@1@AEBQEAUHWND__@@@Z
 *     ??$make_shared@VUwpAppEngagementViewInfo@@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@std@@YA?AV?$shared_ptr@VUwpAppEngagementViewInfo@@@0@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpAppEngagementPackageInfo::UpdateView(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  int *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-28h]
  _QWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  unsigned __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  int v15; // [rsp+90h] [rbp+40h] BYREF

  v15 = a3;
  v14 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    &v13,
    (struct IInspectable *)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,std::shared_ptr<Win32AppEngagementViewInfo>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>,0>>::_Find_lower_bound<HWND__ *>(
    (__int64 *)(a1 + 32),
    v11,
    &v13);
  v6 = v12;
  if ( *(_BYTE *)(v12 + 25) || v13 < *(_QWORD *)(v12 + 32) )
  {
    v6 = *(_QWORD *)(a1 + 32);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  if ( v6 == *(_QWORD *)(a1 + 32) )
  {
    v8 = std::make_shared<UwpAppEngagementViewInfo,enum Windows::Internal::FamilySafety::AppLimits::AppEngagementState &>(
           &v9,
           &v15);
    std::_Tree<std::_Tmap_traits<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>,std::shared_ptr<UwpAppEngagementViewInfo>,std::less<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>,std::allocator<std::pair<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy> const,std::shared_ptr<UwpAppEngagementViewInfo>>>,0>>::_Emplace<IWinRTApplicationView * &,std::shared_ptr<UwpAppEngagementViewInfo>>(
      (__int64 *)(a1 + 32),
      (__int64)v11,
      &v14,
      v8);
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
  }
  else
  {
    v7 = *(int **)(v6 + 40);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    *v7 = a3;
  }
}
