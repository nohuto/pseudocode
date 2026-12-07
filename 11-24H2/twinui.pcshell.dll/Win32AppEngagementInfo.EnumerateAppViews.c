/*
 * XREFs of ?EnumerateAppViews@Win32AppEngagementInfo@@QEAAXPEAUIAppStateDataReporter@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?EnumerateAppStateData@Win32AppStateManager@@UEAAXPEAUIAppStateDataReporter@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Win32AppEngagementInfo::EnumerateAppViews(
        __int64 ***this,
        struct Windows::Internal::FamilySafety::AppLimits::IAppStateDataReporter *a2)
{
  Win32AppEngagementInfo *v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // r8
  __int64 *v8; // rdx
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v4 = (Win32AppEngagementInfo *)this;
  if ( (unsigned __int64)this[3] > 7 )
  {
    v4 = (Win32AppEngagementInfo *)*this;
  }
  (*(void (__fastcall **)(struct Windows::Internal::FamilySafety::AppLimits::IAppStateDataReporter *, Win32AppEngagementInfo *))(*(_QWORD *)a2 + 24LL))(
    a2,
    v4);
  v5 = *this[4];
  v10 = v5;
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = v5[5];
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    v7 = (_QWORD *)(v6 + 24);
    if ( *(_QWORD *)(v6 + 48) > 7uLL )
    {
      v7 = (_QWORD *)*v7;
    }
    (*(void (__fastcall **)(struct Windows::Internal::FamilySafety::AppLimits::IAppStateDataReporter *, _QWORD, _QWORD *, const WCHAR *))(*(_QWORD *)a2 + 32LL))(
      a2,
      *(unsigned int *)(v6 + 16),
      v7,
      &pvData);
    v8 = **(__int64 ***)v6;
    v9 = v8;
    while ( !*((_BYTE *)v8 + 25) )
    {
      (*(void (__fastcall **)(struct Windows::Internal::FamilySafety::AppLimits::IAppStateDataReporter *, __int64))(*(_QWORD *)a2 + 40LL))(
        a2,
        v8[4]);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&v9);
      v8 = v9;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&v10);
    v5 = v10;
  }
}
