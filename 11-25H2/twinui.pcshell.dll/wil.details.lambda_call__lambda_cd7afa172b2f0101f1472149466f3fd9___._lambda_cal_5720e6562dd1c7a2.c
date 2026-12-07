/*
 * XREFs of wil::details::lambda_call__lambda_cd7afa172b2f0101f1472149466f3fd9___::_lambda_call__lambda_cd7afa172b2f0101f1472149466f3fd9___
 * Callers:
 *     _UwpAppStateManager::UpdateAppView_::_1_::dtor$1
 * Callees:
 *     ?EndViewUpdate@UwpAppStateManager@@AEAAXPEAUIWinRTApplicationView@@_K@Z
 */

void __fastcall wil::details::lambda_call__lambda_cd7afa172b2f0101f1472149466f3fd9___::_lambda_call__lambda_cd7afa172b2f0101f1472149466f3fd9___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    UwpAppStateManager::EndViewUpdate(
      *(UwpAppStateManager **)a1,
      **(struct IWinRTApplicationView ***)(a1 + 8),
      **(_QWORD **)(a1 + 16));
  }
}
