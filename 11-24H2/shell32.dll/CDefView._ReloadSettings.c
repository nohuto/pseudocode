/*
 * XREFs of ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView@@@details@wil@@QEAA_NXZ
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_CallRefresh@CDefView@@AEAAXH@Z
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 */

__int64 __fastcall CDefView::_ReloadSettings(CDefView *a1, unsigned int a2)
{
  int v4; // ebx

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( (a2 & 0x10) != 0 )
  {
    CDefView::_CallRefresh(a1, 1);
  }
  v4 = *((_DWORD *)a1 + 186);
  CDefView::_SetUpMenus(a1, v4);
  *((_DWORD *)a1 + 186) = v4;
  CDefView::_ApplySettings(a1, (a2 >> 2) & 1, 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView>::GetImpl'::`2'::impl) )
  {
    return RefreshShareCacheAsync();
  }
  else
  {
    return IsPathSharedW((__int64)&pszStart, 1LL);
  }
}
