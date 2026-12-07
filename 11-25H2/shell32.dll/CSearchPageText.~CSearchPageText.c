/*
 * XREFs of ??1CSearchPageText@@EEAA@XZ
 * Callers:
 *     ??_ECSearchPageText@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 */

void __fastcall CSearchPageText::~CSearchPageText(CSearchPageText *this)
{
  struct _DPA **v2; // rbx

  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  v2 = (struct _DPA **)((char *)this + 232);
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 29);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
