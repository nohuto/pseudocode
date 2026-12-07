/*
 * XREFs of ??_ECISFBand@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECISFBand@@OBCA@EAAPEAXI@Z
 *     ??_ECISFBand@@OHI@EAAPEAXI@Z
 * Callees:
 *     ??1CISFBand@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

CISFBand *__fastcall CISFBand::`vector deleting destructor'(CISFBand *this, char a2)
{
  _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CISFBand::~CISFBand(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x228u, v4, v5);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
