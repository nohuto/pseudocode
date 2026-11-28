/*
 * XREFs of ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x180472A28
 * Callers:
 *     ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z @ 0x18046F944 (--$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@-$factory_cache_entry@UShellHostComponen.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180474D1C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 * Callees:
 *     ?CreateForXamlExtension@?$consume_WindowsUdk_UI_Shell_IShellHostComponentStatics@UIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@00@Z @ 0x180473CF8 (-CreateForXamlExtension@-$consume_WindowsUdk_UI_Shell_IShellHostComponentStatics@UIShellHostComp.c)
 */

__int64 __fastcall _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(_QWORD *a1, __int64 a2, int a3)
{
  winrt::impl::consume_WindowsUdk_UI_Shell_IShellHostComponentStatics<winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::CreateForXamlExtension(
    a3,
    a2,
    *a1,
    a1[1],
    a1[2]);
  return a2;
}
