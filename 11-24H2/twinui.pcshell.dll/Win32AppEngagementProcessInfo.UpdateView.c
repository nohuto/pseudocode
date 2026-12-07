/*
 * XREFs of ?UpdateView@Win32AppEngagementProcessInfo@@QEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?UpdateView@Win32AppEngagementInfo@@QEAAXIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$_Emplace@AEAPEAUHWND__@@AEAV?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@PEAX@std@@_N@1@AEAPEAUHWND__@@AEAV?$shared_ptr@VWin32AppEngagementViewInfo@@@1@@Z
 *     ??$_Find_lower_bound@PEAUHWND__@@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@PEAX@std@@@1@AEBQEAUHWND__@@@Z
 *     ??$make_shared@VUwpAppEngagementViewInfo@@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@std@@YA?AV?$shared_ptr@VUwpAppEngagementViewInfo@@@0@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppEngagementProcessInfo::UpdateView(__int64 *a1, unsigned __int64 a2, int a3)
{
  _DWORD *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-40h]
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  unsigned __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  int v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  std::_Tree<std::_Tmap_traits<HWND__ *,std::shared_ptr<Win32AppEngagementViewInfo>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>,0>>::_Find_lower_bound<HWND__ *>(
    a1,
    v9,
    &v11);
  if ( *(_BYTE *)(v10 + 25) || a2 < *(_QWORD *)(v10 + 32) || v10 == *a1 )
  {
    std::make_shared<UwpAppEngagementViewInfo,enum Windows::Internal::FamilySafety::AppLimits::AppEngagementState &>(
      &v7,
      &v12);
    std::_Tree<std::_Tmap_traits<HWND__ *,std::shared_ptr<Win32AppEngagementViewInfo>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>,0>>::_Emplace<HWND__ * &,std::shared_ptr<Win32AppEngagementViewInfo> &>(
      a1,
      (__int64)v9,
      &v11,
      (__int64)&v7);
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
  }
  else
  {
    v6 = *(_DWORD **)(v10 + 40);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    *v6 = a3;
  }
}
