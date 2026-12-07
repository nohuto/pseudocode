/*
 * XREFs of ?StatusChanged@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@3@@Z
 * Callers:
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@X@?$weak_ref@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@winrt@@QEAA@AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@1@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::StatusChanged(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        __int64 *a2,
        char a3,
        __int64 *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v7; // rdx
  signed int v8; // eax
  __int64 v9; // rbx
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  signed int v14; // [rsp+60h] [rbp+18h] BYREF

  LOBYTE(v14) = a3;
  v13 = 0LL;
  v5 = *a1;
  v7 = *a4;
  v11 = 0;
  v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64 *))(*v5)[16])(v5, v7, &v13);
  winrt::check_hresult(&v14, v8, &v11);
  v9 = v13;
  winrt::weak_ref<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::weak_ref<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>(
    a2,
    a1);
  a2[1] = v9;
  return a2;
}
