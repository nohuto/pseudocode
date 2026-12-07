/*
 * XREFs of ??$?4V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@$0A@@?$tuple@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@std@@QEAAAEAV01@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z
 * Callers:
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 *__fastcall std::tuple<std::wstring &,std::wstring &>::operator=<std::wstring,std::wstring,0>(
        __int64 *a1,
        __int64 a2)
{
  std::wstring::operator=(a1[1], a2);
  std::wstring::operator=(*a1, a2 + 32);
  return a1;
}
