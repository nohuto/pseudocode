/*
 * XREFs of ??$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@impl@winrt@@YA?AUDataPackageView@DataTransfer@ApplicationModel@Windows@1@PEAUIDataPackageView@345@@Z @ 0x18021D6A4
 * Callers:
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E0E48 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E10B4 (-DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1802E131C (-DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::as<winrt::Windows::ApplicationModel::DataTransfer::DataPackageView,Windows::ApplicationModel::DataTransfer::IDataPackageView,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **))
{
  __int64 (__fastcall **v3)(_QWORD, void *, _QWORD **); // rax
  int v4; // eax
  int v6; // [rsp+24h] [rbp-34h] BYREF
  int v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  _QWORD *v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = a1;
  if ( a2 )
  {
    v9 = 0LL;
    v7 = 0;
    v3 = *a2;
    v8 = 0LL;
    v4 = (*v3)(a2, &winrt::impl::guid_v<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>, &v9);
    winrt::check_hresult(&v6, v4, (__int64)&v7);
    *a1 = v9;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
