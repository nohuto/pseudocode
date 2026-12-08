/*
 * XREFs of ??1CFilterControl@@EEAA@XZ
 * Callers:
 *     ??_GCFilterControl@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterControl::~CFilterControl(CFilterControl *this)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((IUnknown *)this + 8);
  SafeRelease<IViewSettings>((IUnknown *)this + 12);
  SafeRelease<IViewSettings>((IUnknown *)this + 13);
  SafeRelease<IViewSettings>((IUnknown *)this + 17);
  SafeRelease<IViewSettings>((IUnknown *)this + 7);
  SafeRelease<IViewSettings>((IUnknown *)this + 9);
  std::_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>::~_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>((CFilterControl *)((char *)this + 208));
  wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>((volatile signed __int32 **)this + 23);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 3);
}
