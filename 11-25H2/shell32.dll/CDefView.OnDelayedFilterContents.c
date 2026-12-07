/*
 * XREFs of ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 */

void __fastcall CDefView::OnDelayedFilterContents(__int64 a1, char a2)
{
  struct ICondition *v4; // rdx
  const WCHAR *v5; // r8
  int v6; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  if ( !*(_QWORD *)(a1 + 984) && (!*(_DWORD *)(a1 + 960) || (a2 & 1) != 0) )
  {
    KillTimer(*(HWND *)(a1 + 720), 5uLL);
    if ( (a2 & 2) == 0 )
    {
      v4 = (struct ICondition *)&pszStart;
      v5 = &pszStart;
      if ( *(_QWORD *)(a1 + 1200) )
      {
        v5 = *(const WCHAR **)(a1 + 1200);
      }
      if ( *(_QWORD *)(a1 + 1192) )
      {
        v4 = *(struct ICondition **)(a1 + 1192);
      }
      CDefView::_SetTextFilter((CDefView *)a1, v4, (__int64)v5, 0);
    }
    v6 = *(_DWORD *)(a1 + 968);
    if ( v6 )
    {
      CDefView::_FilterItems(a1, *(_DWORD *)(a1 + 952), v6);
      *(_DWORD *)(a1 + 968) = 0;
      *(_DWORD *)(a1 + 952) = 0;
      *(_DWORD *)(a1 + 1212) = 0;
    }
  }
}
