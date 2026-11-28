/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1802C84A0
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801AD620 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020E6D0 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x1802C80B0 (--1CPerfTrackProvider@@EEAA@XZ.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x78u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
