/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z
 *     ??_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z
 *     ??_ECMenuSFToolbar@@OLI@EAAPEAXI@Z
 * Callees:
 *     ??1CMenuSFToolbar@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x248u, v4, v5);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
