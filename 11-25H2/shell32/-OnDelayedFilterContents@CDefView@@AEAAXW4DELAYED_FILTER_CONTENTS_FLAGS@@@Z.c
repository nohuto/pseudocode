/*
 * XREFs of ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z @ 0x1802EA8EC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1802E1980 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802EA5A0 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802EAD10 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F5368 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 */

int __fastcall CDefView::OnDelayedFilterContents(__int64 a1, char a2)
{
  int result; // eax
  struct ICondition *v5; // rdx
  const WCHAR *v6; // r8

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  if ( !*(_QWORD *)(a1 + 984) && (!*(_DWORD *)(a1 + 960) || (a2 & 1) != 0) )
  {
    result = KillTimer(*(HWND *)(a1 + 720), 5uLL);
    if ( (a2 & 2) == 0 )
    {
      v5 = (struct ICondition *)&pszStart;
      v6 = &pszStart;
      if ( *(_QWORD *)(a1 + 1200) )
        v6 = *(const WCHAR **)(a1 + 1200);
      if ( *(_QWORD *)(a1 + 1192) )
        v5 = *(struct ICondition **)(a1 + 1192);
      result = CDefView::_SetTextFilter((CDefView *)a1, v5, (__int64)v6, 0);
    }
    if ( *(_DWORD *)(a1 + 968) )
    {
      result = CDefView::_FilterItems(a1, *(unsigned int *)(a1 + 952));
      *(_DWORD *)(a1 + 968) = 0;
      *(_DWORD *)(a1 + 952) = 0;
      *(_DWORD *)(a1 + 1212) = 0;
    }
  }
  return result;
}
