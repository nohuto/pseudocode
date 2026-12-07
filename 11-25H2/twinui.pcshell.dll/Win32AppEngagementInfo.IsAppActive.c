/*
 * XREFs of ?IsAppActive@Win32AppEngagementInfo@@QEBA_NXZ
 * Callers:
 *     ?GetActiveApps@Win32AppStateManager@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?IsAppActive@Win32AppStateManager@@UEAA_NPEBG@Z
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char __fastcall Win32AppEngagementInfo::IsAppActive(Win32AppEngagementInfo *this)
{
  __int64 *v2; // rax
  __int64 ***v3; // rbx
  __int64 *v4; // rax
  _DWORD *v5; // rbx
  __int64 *i; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v2 = (__int64 *)**((_QWORD **)this + 4);
  v8 = v2;
LABEL_2:
  if ( *((_BYTE *)v2 + 25) )
  {
    return 0;
  }
  v3 = (__int64 ***)v2[5];
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v4 = **v3;
  for ( i = v4; ; v4 = i )
  {
    if ( *((_BYTE *)v4 + 25) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&v8);
      v2 = v8;
      goto LABEL_2;
    }
    v5 = (_DWORD *)v4[5];
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    if ( *v5 == 1 )
    {
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&i);
  }
  return 1;
}
