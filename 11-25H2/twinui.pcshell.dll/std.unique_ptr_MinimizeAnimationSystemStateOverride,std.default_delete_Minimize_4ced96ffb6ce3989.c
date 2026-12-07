/*
 * XREFs of ??1?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1MultitaskingViewGestureHandler@@UEAA@XZ
 *     ?StartMinimizeGestureOperation@CAppThumbnailWindow@@QEAAXUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@AEBUDisplayMonitorInfoCollection@Shell@5WindowsUdk@7@@Z
 *     __lambda_abbb930ddb92e06fa07b01ae54ef43e0_::operator()_::_1_::dtor$0
 *     _lambda_abbb930ddb92e06fa07b01ae54ef43e0_::operator()
 *     _MultitaskingViewGestureHandler::MultitaskingViewGestureHandler_::_1_::dtor$14
 * Callees:
 *     ??R?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@QEBAXPEAVMinimizeAnimationSystemStateOverride@@@Z
 */

void __fastcall std::unique_ptr<MinimizeAnimationSystemStateOverride>::~unique_ptr<MinimizeAnimationSystemStateOverride>(
        MinimizeAnimationSystemStateOverride **a1)
{
  if ( *a1 )
  {
    std::default_delete<MinimizeAnimationSystemStateOverride>::operator()((__int64)a1, *a1);
  }
}
