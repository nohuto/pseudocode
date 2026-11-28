/*
 * XREFs of wil::details::lambda_call__lambda_445cf72e4b48937957abe386c009d5da___::_lambda_call__lambda_445cf72e4b48937957abe386c009d5da___ @ 0x18028B788
 * Callers:
 *     _CDragDropHelper::ComputeDragImage_::_1_::dtor$3 @ 0x18060415B (_CDragDropHelper--ComputeDragImage_--_1_--dtor$3.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019638C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x1802901E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_611.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_445cf72e4b48937957abe386c009d5da___::_lambda_call__lambda_445cf72e4b48937957abe386c009d5da___(
        __int64 a1)
{
  unsigned __int16 IsComputingImageCF; // ax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
    {
      IsComputingImageCF = _GetIsComputingImageCF();
      DataObj_SetDWORDOpt(**(struct IDataObject ***)a1, IsComputingImageCF, 0);
    }
  }
}
