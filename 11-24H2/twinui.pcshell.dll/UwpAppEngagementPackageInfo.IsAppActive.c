/*
 * XREFs of ?IsAppActive@UwpAppEngagementPackageInfo@@QEBA_NXZ
 * Callers:
 *     ?GetActiveApps@UwpAppStateManager@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?IsAppActive@UwpAppStateManager@@UEAA_NPEBG@Z
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_N@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char __fastcall UwpAppEngagementPackageInfo::IsAppActive(UwpAppEngagementPackageInfo *this)
{
  __int64 *v2; // rax
  _DWORD *v3; // rbx
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v2 = (__int64 *)**((_QWORD **)this + 4);
  v5 = v2;
  while ( !*((_BYTE *)v2 + 25) )
  {
    v3 = (_DWORD *)v2[5];
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    if ( *v3 == 1 )
    {
      return 1;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&v5);
    v2 = v5;
  }
  return 0;
}
