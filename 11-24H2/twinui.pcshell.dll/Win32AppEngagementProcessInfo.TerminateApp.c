/*
 * XREFs of ?TerminateApp@Win32AppEngagementProcessInfo@@QEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?TerminateApp@Win32AppEngagementInfo@@QEAAX_N@Z
 * Callees:
 *     ??$DebugInfo@AEAY0BI@$$CBG@AppUsageTelemetry@@SAXAEAY0BI@$$CBG@Z
 *     ??$DebugInfo@AEAY0CE@$$CBG@AppUsageTelemetry@@SAXAEAY0CE@$$CBG@Z
 *     ??$QueueTask@V_lambda_d7330908e70fd781f0f6eb575a895759_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_d7330908e70fd781f0f6eb575a895759_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?IsViewPresent@Win32AppEngagementViewInfo@@QEBA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppEngagementProcessInfo::TerminateApp(__int64 a1, char a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 *v9; // rbx
  const WCHAR *v10; // rcx
  __int64 *v11; // [rsp+20h] [rbp-68h] BYREF
  int v12; // [rsp+28h] [rbp-60h] BYREF
  void *v13[4]; // [rsp+30h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION v14; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[36]>(L"Attempting to terminate app process");
    v6 = *(_DWORD *)(a1 + 16);
    std::wstring::wstring((__int64)&v14, (_RTL_CRITICAL_SECTION *)a3);
    v12 = v6;
    std::wstring::wstring((__int64)v13, &v14);
    v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_d7330908e70fd781f0f6eb575a895759_>(v7, (__int64)&v12);
    std::wstring::_Tidy_deallocate(v13);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        456LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    std::wstring::_Tidy_deallocate((void **)&v14.DebugInfo);
  }
  else
  {
    v9 = **(__int64 ***)a1;
    v11 = v9;
    while ( !*((_BYTE *)v9 + 25) )
    {
      if ( Win32AppEngagementViewInfo::IsViewPresent((Win32AppEngagementViewInfo *)v9[5]) )
      {
        AppUsageTelemetry::DebugInfo<unsigned short const (&)[24]>(v10);
        PostMessageW((HWND)v9[4], 0x112u, 0xF060uLL, 0LL);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&v11);
      v9 = v11;
    }
  }
}
