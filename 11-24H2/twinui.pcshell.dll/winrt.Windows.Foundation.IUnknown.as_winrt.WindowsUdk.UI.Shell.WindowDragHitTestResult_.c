/*
 * XREFs of ??$as@UWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 * Callers:
 *     ?OnArrangementReset@WindowDragInputProvider@@AEAAXAEBUtagSHELL_WND_MGMT_SIMPLE_PAYLOAD@@@Z
 *     ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callees:
 *     ??$as@UWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUWindowDragHitTestResult@Shell@UI@WindowsUdk@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult>(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        struct tagRECT *a2)
{
  winrt::impl::as<winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    a2,
    *a1);
  return &a2->left;
}
