/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z
 * Callers:
 *     ?evaluate@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXXZ
 *     ?evaluate@_tip_ShareSheetCloseTest@@QEAAXXZ
 *     ?evaluate@_tip_ShareSheetResizeTest@@QEAAXXZ
 *     ?evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ
 *     ?evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ
 *     ?evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ
 *     ?evaluate@_tip_TwinuiNotificationDecayShowACTest@@QEAAXXZ
 *     ?TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

const char *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
    {
      break;
    }
    this = (tip2::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
    {
      v3 = result;
    }
  }
  return result;
}
