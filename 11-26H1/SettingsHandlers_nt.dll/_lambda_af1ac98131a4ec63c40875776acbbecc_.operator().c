/*
 * XREFs of ??R_lambda_af1ac98131a4ec63c40875776acbbecc_@@QEBA@AEBUIStorageFileStatics@Storage@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@?$factory_cache_entry@UStorageFile@Storage@Windows@winrt@@UIStorageFileStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@Z
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 * Callees:
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

_QWORD *__fastcall _lambda_af1ac98131a4ec63c40875776acbbecc_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
    a3,
    a2,
    *a1);
  return a2;
}
