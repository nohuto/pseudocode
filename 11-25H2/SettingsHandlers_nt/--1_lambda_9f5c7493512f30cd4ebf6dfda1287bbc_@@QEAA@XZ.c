/*
 * XREFs of ??1_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@QEAA@XZ @ 0x1801AC9AC
 * Callers:
 *     ??$?0V_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@@?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@QEAA@V_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@@Z @ 0x1801A0440 (--$-0V_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@@-$TypedEventHandler@UAppInstallItem@InstallCon.c)
 *     ??1?$implements_delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@@impl@winrt@@QEAA@XZ @ 0x1801ACFC4 (--1-$implements_delegate@U-$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@Appli.c)
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable___lambda_9f5c7493512f30cd4ebf6dfda1287bbc____::_1_::dtor$0 @ 0x1802D9ED6 (_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--ApplicationModel--Store--Preview-.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057658 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180058574 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 */

void __fastcall _lambda_9f5c7493512f30cd4ebf6dfda1287bbc_::~_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_(
        _lambda_9f5c7493512f30cd4ebf6dfda1287bbc_ *this,
        __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>((__int64)this + 24, a2);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)this + 8);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>,wil::err_returncode_policy>(this);
}
