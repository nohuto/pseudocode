/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ
 * Callees:
 *     ??1CPerfTrackProvider@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x78u, v4, v5);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
