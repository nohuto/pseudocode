/*
 * XREFs of ?UpdateView@UwpAppEngagementPackageInfo@@QEAAXPEAUIWinRTApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 * Callers:
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 * Callees:
 *     ??$_Emplace@AEAPEAUIWinRTApplicationView@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@?$_Tree@V?$_Tmap_traits@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@U?$less@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@std@@PEAX@std@@_N@1@AEAPEAUIWinRTApplicationView@@$$QEAV?$shared_ptr@VUwpAppEngagementViewInfo@@@1@@Z
 *     ??$make_shared@VUwpAppEngagementViewInfo@@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@AEAW4AppActivationIntent@3456@@std@@YA?AV?$shared_ptr@VUwpAppEngagementViewInfo@@@0@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@AEAW4AppActivationIntent@3456@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@U?$less@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@U?$less@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@VUwpAppEngagementViewInfo@@@std@@@std@@@std@@@std@@@2@AEBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpAppEngagementPackageInfo::UpdateView(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 *v8; // rbx
  __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-8h]
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  int v16; // [rsp+88h] [rbp+48h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v8 = (__int64 *)(a1 + 32);
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    v11,
    (struct IInspectable *)a2);
  if ( a3 == 3 )
  {
    std::_Tree<std::_Tmap_traits<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>,std::shared_ptr<UwpAppEngagementViewInfo>,std::less<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>,std::allocator<std::pair<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy> const,std::shared_ptr<UwpAppEngagementViewInfo>>>,0>>::erase(
      v8,
      (unsigned __int64 *)v11);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v11);
  }
  else
  {
    std::_Tree<std::_Tmap_traits<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>,std::shared_ptr<UwpAppEngagementViewInfo>,std::less<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>,std::allocator<std::pair<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy> const,std::shared_ptr<UwpAppEngagementViewInfo>>>,0>>::find(
      v8,
      (__int64)&v12,
      v11);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v11);
    if ( v12 == *v8 )
    {
      v10 = std::make_shared<UwpAppEngagementViewInfo,enum Windows::Internal::FamilySafety::AppLimits::AppEngagementState &,enum Windows::Internal::FamilySafety::AppLimits::AppActivationIntent &>(
              &v12,
              &v15,
              &v16);
      std::_Tree<std::_Tmap_traits<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>,std::shared_ptr<UwpAppEngagementViewInfo>,std::less<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>,std::allocator<std::pair<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy> const,std::shared_ptr<UwpAppEngagementViewInfo>>>,0>>::_Emplace<IWinRTApplicationView * &,std::shared_ptr<UwpAppEngagementViewInfo>>(
        v8,
        (__int64)v11,
        &v14,
        v10);
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
    }
    else
    {
      v9 = *(_QWORD *)(v12 + 40);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
      *(_DWORD *)v9 = a3;
      if ( a4 == 2 )
      {
        *(_BYTE *)(v9 + 4) = 1;
      }
    }
  }
}
