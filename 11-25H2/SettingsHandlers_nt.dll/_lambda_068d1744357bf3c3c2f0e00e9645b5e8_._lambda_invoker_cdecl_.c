/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_068d1744357bf3c3c2f0e00e9645b5e8_@@CA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ
 */

char __fastcall _lambda_068d1744357bf3c3c2f0e00e9645b5e8_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v2);
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::cancel_asynchronously((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v2);
}
