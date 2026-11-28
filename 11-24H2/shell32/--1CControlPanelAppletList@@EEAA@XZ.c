/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804875A8
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x180487640 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18003C648 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CControlPanelAppletList::~CControlPanelAppletList(struct _DSA **this)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi

  *this = (struct _DSA *)&CControlPanelAppletList::`vftable';
  v2 = 0;
  v3 = this + 4;
  do
  {
    if ( *v3 )
      CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&this[(int)v2 + 4]);
    ++v2;
    ++v3;
  }
  while ( v2 < 0xC );
  `eh vector destructor iterator'(
    (char *)this + 32,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  *this = (struct _DSA *)&CControlPanelItemListBase::`vftable';
  CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::~CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>(this + 2);
}
