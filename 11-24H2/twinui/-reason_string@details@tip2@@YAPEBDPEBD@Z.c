/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014456C
 * Callers:
 *     ?TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ @ 0x1801419B4 (-TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ.c)
 *     ?evaluate@_tip_ShareSheetCloseTest@@QEAAXXZ @ 0x1802013B4 (-evaluate@_tip_ShareSheetCloseTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ShareSheetResizeTest@@QEAAXXZ @ 0x180201470 (-evaluate@_tip_ShareSheetResizeTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ @ 0x180201558 (-evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ @ 0x18031CEE4 (-evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ @ 0x18031D138 (-evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x180327670 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     ?evaluate@_tip_TwinuiNotificationDecayShowACTest@@QEAAXXZ @ 0x18032B964 (-evaluate@_tip_TwinuiNotificationDecayShowACTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXXZ @ 0x18036F054 (-evaluate@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXXZ.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102 @ 0x1803C1D0F (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeC_ea_1803C1D0F.c)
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
      break;
    this = (tip2::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
      v3 = result;
  }
  return result;
}
