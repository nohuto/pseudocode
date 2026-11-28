/*
 * XREFs of ?StatusChanged@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@3@@Z @ 0x18016C8A8
 * Callers:
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1 @ 0x18016D7C0 (LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$?0AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@X@?$weak_ref@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@winrt@@QEAA@AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@1@@Z @ 0x180149B14 (--$-0AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@X@-$weak_r.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::StatusChanged(
        __int64 *a1,
        _QWORD *a2,
        char a3,
        __int64 *a4)
{
  __int64 v4; // rcx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  int v10; // [rsp+28h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h] BYREF

  LOBYTE(v13) = a3;
  v12 = 0LL;
  v4 = *a1;
  v6 = *a4;
  v10 = 0;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 128LL))(v4, v6, &v12);
  winrt::check_hresult(&v13, v7, (__int64)&v10);
  v8 = v12;
  winrt::weak_ref<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::weak_ref<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>(a2);
  a2[1] = v8;
  return a2;
}
