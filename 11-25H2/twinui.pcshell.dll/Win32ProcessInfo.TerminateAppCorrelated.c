/*
 * XREFs of ?TerminateAppCorrelated@Win32ProcessInfo@@QEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@I@Z
 * Callers:
 *     ?TerminateAppCorrelated@Win32AppInfo@@QEAAX_NAEBU_GUID@@I@Z
 * Callees:
 *     ??$DebugInfo@AEAY0BI@$$CBG@AppUsageTelemetry@@SAXAEAY0BI@$$CBG@Z
 *     ??$DebugInfo@AEAY0CE@$$CBG@AppUsageTelemetry@@SAXAEAY0CE@$$CBG@Z
 *     ??$QueueTask@V_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32ProcessInfo::TerminateAppCorrelated(__int64 **a1, char a2, __int64 a3, __int128 *a4, int a5)
{
  const WCHAR *j; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 *v13; // rbx
  const WCHAR **v14; // rax
  __int64 *i; // rax
  void *v16[4]; // [rsp+20h] [rbp-78h] BYREF
  int v17; // [rsp+40h] [rbp-58h] BYREF
  void *v18[4]; // [rsp+48h] [rbp-50h] BYREF
  __int128 v19; // [rsp+68h] [rbp-30h]
  int v20; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[36]>(L"Attempting to terminate app process");
    v10 = *((_DWORD *)a1 + 4);
    std::wstring::wstring((__int64)v16, a3);
    v17 = v10;
    std::wstring::wstring((__int64)v18, (__int64)v16);
    v19 = *a4;
    v20 = a5;
    v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_3312e07f40c135b5f718fa7dd6b2d482_>(v11, (__int64)&v17);
    std::wstring::_Tidy_deallocate(v18);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        234LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    std::wstring::_Tidy_deallocate(v16);
  }
  else
  {
    v13 = (__int64 *)**a1;
    while ( !*((_BYTE *)v13 + 25) )
    {
      if ( *(_DWORD *)v13[5] != 1 )
      {
        AppUsageTelemetry::DebugInfo<unsigned short const (&)[24]>(j);
        PostMessageW((HWND)v13[4], 0x112u, 0xF060uLL, 0LL);
      }
      v14 = (const WCHAR **)v13[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( i = (__int64 *)v13[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        {
          v13 = i;
        }
        v13 = i;
      }
      else
      {
        v13 = (__int64 *)v13[2];
        for ( j = *v14; !*((_BYTE *)j + 25); j = *(const WCHAR **)j )
        {
          v13 = (__int64 *)j;
        }
      }
    }
  }
}
