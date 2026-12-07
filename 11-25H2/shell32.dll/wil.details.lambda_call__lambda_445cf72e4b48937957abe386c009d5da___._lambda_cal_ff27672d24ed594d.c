/*
 * XREFs of wil::details::lambda_call__lambda_445cf72e4b48937957abe386c009d5da___::_lambda_call__lambda_445cf72e4b48937957abe386c009d5da___
 * Callers:
 *     _CDragDropHelper::ComputeDragImage_::_1_::dtor$3
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_445cf72e4b48937957abe386c009d5da___::_lambda_call__lambda_445cf72e4b48937957abe386c009d5da___(
        __int64 a1)
{
  __int16 IsComputingImageCF; // ax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
    {
      IsComputingImageCF = _GetIsComputingImageCF();
      DataObj_SetDWORDOpt(**(struct IDataObject ***)a1, IsComputingImageCF, 0);
    }
  }
}
