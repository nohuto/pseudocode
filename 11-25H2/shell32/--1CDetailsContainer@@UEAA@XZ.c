/*
 * XREFs of ??1CDetailsContainer@@UEAA@XZ @ 0x1801C4AB0
 * Callers:
 *     ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18037DF70 (--_GCDetailsContainer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18014ACBC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x1801C4BBC (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDetailsContainer::~CDetailsContainer(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  *(_QWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  v2 = StrToID(L"DetailsContainerSizer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = element_cast<CDUISizerElement>(Descendent);
  if ( v4 )
    *(_QWORD *)(v4 + 2936) = 0LL;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 39);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 35);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 33);
  if ( *((int *)this + 60) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrDetailsContainerDUI);
    *((_DWORD *)this + 60) = -2147024875;
  }
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
