/*
 * XREFs of ?OnNavigateAway@CControlPanelPage@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelPage::OnNavigateAway(CControlPanelPage *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    IUnknown_ProfferService(*((_QWORD *)this - 1), (__int64)&IID_IShellSearchTargetServices, 0LL);
  }
  return 0LL;
}
