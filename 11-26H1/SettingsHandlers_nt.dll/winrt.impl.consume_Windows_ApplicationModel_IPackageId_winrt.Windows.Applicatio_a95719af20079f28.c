/*
 * XREFs of ?Version@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?GetInstalledPackageVersion@LockScreenWidgetPackageHelperBase@@IEAA?AUPackageVersion@ApplicationModel@Windows@winrt@@AEBUhstring@5@@Z
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::Version(
        struct IUnknown *a1,
        _QWORD *a2)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  signed int v8; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v6 = 0;
  v7 = 0LL;
  v4 = (*((__int64 (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 7))(lpVtbl);
  winrt::check_hresult(&v8, v4, &v6);
  return a2;
}
