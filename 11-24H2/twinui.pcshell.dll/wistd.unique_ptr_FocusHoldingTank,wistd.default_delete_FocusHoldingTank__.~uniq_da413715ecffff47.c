/*
 * XREFs of ??1?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$3
 * Callees:
 *     ?reset@?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAXPEAVFocusHoldingTank@@@Z
 */

void __fastcall wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::~unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>(
        FocusHoldingTank **a1)
{
  wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::reset(a1, 0LL);
}
