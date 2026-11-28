/*
 * XREFs of ??1CFilterControl@@EEAA@XZ @ 0x180441068
 * Callers:
 *     ??_GCFilterControl@@EEAAPEAXI@Z @ 0x1804412C0 (--_GCFilterControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ @ 0x180440F74 (--1-$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180440F94 (--1-$com_ptr_t@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_re.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterControl::~CFilterControl(CFilterControl *this)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  SafeRelease<IViewSettings>((__int64 *)this + 17);
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  std::_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>::~_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>((CFilterControl *)((char *)this + 208));
  wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>((void **)this + 23);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
