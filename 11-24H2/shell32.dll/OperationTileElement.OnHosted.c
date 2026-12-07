/*
 * XREFs of ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z
 */

void __fastcall OperationTileElement::OnHosted(OperationTileElement *this, struct DirectUI::Element *a2)
{
  HWND ProgressHWND; // rax

  DirectUI::Element::OnHosted(this, a2);
  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this);
  SendMessageW(ProgressHWND, 0x401u, 0LL, 65536000LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    OperationTileElement::UpdateProgressBarTheme(this, 1);
  }
}
