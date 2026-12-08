/*
 * XREFs of ?ResolveAppId@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callers:
 *     ?PublishAudioApps@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 * Callees:
 *     ??$DebugInfo@AEAY0DB@$$CBG@AppUsageTelemetry@@SAXAEAY0DB@$$CBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 *     ?TryGetProcessExePathAndAppId@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ResolveAppId(
        __int64 a1,
        __int64 a2,
        DWORD a3)
{
  const char *v5; // r9
  DWORD CurrentProcessId; // eax
  const char *v7; // r9
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rdx
  __int64 AppIdForSpecialCategoryApp; // rax
  __int128 *v11; // rdx
  _QWORD *v12; // rax
  DWORD v14; // [rsp+20h] [rbp-49h] BYREF
  DWORD pSessionId[6]; // [rsp+28h] [rbp-41h] BYREF
  __int128 v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-19h]
  unsigned __int64 v18; // [rsp+58h] [rbp-11h]
  _RTL_CRITICAL_SECTION v19; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pSessionId[1] = HIDWORD(a2);
  pSessionId[0] = 0;
  v14 = 0;
  if ( !ProcessIdToSessionId(a3, pSessionId) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x11A,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
      v5);
  }
  CurrentProcessId = GetCurrentProcessId();
  if ( !ProcessIdToSessionId(CurrentProcessId, &v14) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x11B,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
      v7);
  }
  if ( pSessionId[0] == v14 )
  {
    TryGetProcessExePathAndAppId(&v16, a3);
    if ( v17 )
    {
      if ( !v19.OwningThread )
      {
        v9 = (const WCHAR *)&v16;
        if ( v18 > 7 )
        {
          v9 = (const WCHAR *)v16;
        }
        AppIdForSpecialCategoryApp = GetAppIdForSpecialCategoryApp((__int64)&v19.SpinCount, v9, a3);
        std::wstring::operator=((__int64)&v19, AppIdForSpecialCategoryApp);
        std::wstring::_Tidy_deallocate((void **)&v19.SpinCount);
        if ( !v19.OwningThread )
        {
          v11 = &v16;
          if ( v18 > 7 )
          {
            v11 = (__int128 *)v16;
          }
          v12 = ComputeAppIdFromExePath(&v19.SpinCount, v11);
          std::wstring::operator=((__int64)&v19, (__int64)v12);
          std::wstring::_Tidy_deallocate((void **)&v19.SpinCount);
        }
      }
      std::wstring::wstring(a2, &v19);
    }
    else
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[49]>(v8);
      *(_OWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
    }
    std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((void **)&v16);
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
  }
  return a2;
}
