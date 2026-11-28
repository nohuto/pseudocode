/*
 * XREFs of ??_ECISFBand@@MEAAPEAXI@Z @ 0x1805687A0
 * Callers:
 *     ??_ECISFBand@@OBCA@EAAPEAXI@Z @ 0x180568770 (--_ECISFBand@@OBCA@EAAPEAXI@Z.c)
 *     ??_ECISFBand@@OHI@EAAPEAXI@Z @ 0x180568790 (--_ECISFBand@@OHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020E6D0 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x180568624 (--1CISFBand@@MEAA@XZ.c)
 */

CISFBand *__fastcall CISFBand::`vector deleting destructor'(CISFBand *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CISFBand::~CISFBand(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x228u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
