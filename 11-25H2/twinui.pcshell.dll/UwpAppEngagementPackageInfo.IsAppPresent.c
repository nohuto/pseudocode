/*
 * XREFs of ?IsAppPresent@UwpAppEngagementPackageInfo@@QEBA_NXZ
 * Callers:
 *     ?GetPresentApps@UwpAppStateManager@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsViewPresent@Win32AppEngagementViewInfo@@QEBA_NXZ
 */

char __fastcall UwpAppEngagementPackageInfo::IsAppPresent(UwpAppEngagementPackageInfo *this)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v2 = **((_QWORD **)this + 4);
  v4 = v2;
  while ( !*(_BYTE *)(v2 + 25) )
  {
    if ( Win32AppEngagementViewInfo::IsViewPresent(*(Win32AppEngagementViewInfo **)(v2 + 40)) )
    {
      return 1;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>>,std::_Iterator_base0>::operator++(&v4);
    v2 = v4;
  }
  return 0;
}
