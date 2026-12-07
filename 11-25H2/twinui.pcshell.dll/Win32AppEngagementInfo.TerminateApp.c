/*
 * XREFs of ?TerminateApp@Win32AppEngagementInfo@@QEAAX_N@Z
 * Callers:
 *     ?TerminateAppOnce@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     ?TerminateAppOnceCorrelated@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBU_GUID@@I@Z
 * Callees:
 *     ??$DebugInfo@AEAY0BP@$$CBG@AppUsageTelemetry@@SAXAEAY0BP@$$CBG@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsProcessPresent@Win32AppEngagementProcessInfo@@QEBA_NXZ
 *     ?TerminateApp@Win32AppEngagementProcessInfo@@QEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

void __fastcall Win32AppEngagementInfo::TerminateApp(Win32AppEngagementInfo *this, char a2)
{
  __int64 *v4; // rbx
  const WCHAR *v5; // rcx
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v4 = (__int64 *)**((_QWORD **)this + 4);
  v6 = v4;
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( Win32AppEngagementProcessInfo::IsProcessPresent((__int64 ***)v4[5]) )
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[31]>(v5);
      Win32AppEngagementProcessInfo::TerminateApp(v4[5], a2, (__int64)this);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&v6);
    v4 = v6;
  }
}
