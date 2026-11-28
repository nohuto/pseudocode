/*
 * XREFs of ??1CFSDropTarget@@EEAA@XZ @ 0x1801109DC
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x180110950 (-Release@CFSDropTarget@@UEAAKXZ.c)
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1801109A0 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1801115F8 (-is_running@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18011166C (--1-$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801117EC (-Release@-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSDropTarget::~CFSDropTarget(CFSDropTarget *this)
{
  LPVOID *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  SafeRelease<IViewSettings>((__int64 *)this + 15);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  v2 = (LPVOID *)((char *)this + 176);
  v3 = *((_QWORD *)this + 22);
  if ( v3 && (unsigned __int8)tip2::details::shared_data<0,0,0>::is_running(v3 + 8) )
    tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)this + 22);
  wil::com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>::~com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>((char *)this + 184);
  if ( *v2 )
    tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(*v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 152);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
