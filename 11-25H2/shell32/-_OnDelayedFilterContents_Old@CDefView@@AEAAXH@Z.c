/*
 * XREFs of ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x1802F7278
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1802E1980 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802EA5A0 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802EAD10 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F5368 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 */

void __fastcall CDefView::_OnDelayedFilterContents_Old(CDefView *this, int a2)
{
  struct ICondition *v3; // rdx
  const WCHAR *v4; // r8
  unsigned int v5; // r8d

  if ( !*((_QWORD *)this + 123) && (!*((_DWORD *)this + 240) || a2) )
  {
    KillTimer(*((HWND *)this + 90), 5uLL);
    v3 = (struct ICondition *)&pszStart;
    v4 = &pszStart;
    if ( *((_QWORD *)this + 150) )
      v4 = (const WCHAR *)*((_QWORD *)this + 150);
    if ( *((_QWORD *)this + 149) )
      v3 = (struct ICondition *)*((_QWORD *)this + 149);
    CDefView::_SetTextFilter(this, v3, (__int64)v4, 0);
    v5 = *((_DWORD *)this + 242);
    if ( v5 )
    {
      CDefView::_FilterItems((__int64)this, *((_DWORD *)this + 238), v5);
      *((_DWORD *)this + 242) = 0;
      *((_DWORD *)this + 238) = 0;
      *((_DWORD *)this + 303) = 0;
    }
  }
}
