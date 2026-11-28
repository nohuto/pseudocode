/*
 * XREFs of ?OnNavigateAway@CControlPanelPage@@UEAAJXZ @ 0x180582A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelPage::OnNavigateAway(CControlPanelPage *this)
{
  if ( *((_DWORD *)this + 2) )
    IUnknown_ProfferService(*((_QWORD *)this - 1), &IID_IShellSearchTargetServices, 0LL, (char *)this + 8);
  return 0LL;
}
