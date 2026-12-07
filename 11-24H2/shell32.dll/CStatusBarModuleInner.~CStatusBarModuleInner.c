/*
 * XREFs of ??1CStatusBarModuleInner@@UEAA@XZ
 * Callers:
 *     ??_ECStatusBarModuleInner@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStatusBarModuleInner::~CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  if ( *((_QWORD *)this + 42) )
  {
    DeleteHandle();
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 38);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 37);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 35);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 33);
  if ( *((int *)this + 62) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrStatusBarDUI);
    *((_DWORD *)this + 62) = -2147024875;
  }
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
