/*
 * XREFs of ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x180581794
 * Callers:
 *     ??_ECSFToolbar@@OBA@EAAPEAXI@Z @ 0x180581770 (--_ECSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECSFToolbar@@OLI@EAAPEAXI@Z @ 0x180581780 (--_ECSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020E6D0 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1805815F8 (--1CSFToolbar@@MEAA@XZ.c)
 */

CSFToolbar *__fastcall CSFToolbar::`scalar deleting destructor'(CSFToolbar *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CSFToolbar::~CSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x178u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
