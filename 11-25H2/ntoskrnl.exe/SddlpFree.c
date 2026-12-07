/*
 * XREFs of SddlpFree
 * Callers:
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 *     AppendCondition
 *     DecodeAttributeName
 *     EncloseSubCondition
 *     FreeOperandValue
 *     GetOperandValue
 *     GetOperatorIndexByName
 *     GetPrintableAttributeName
 *     GetPrintableOperandValue
 *     LocalConvertAclToString
 *     LocalConvertSDToStringSD_Rev1
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalGetStringForRelativeAttribute
 *     LocalpConvertStringSidToSid
 *     LocalpGetStringForCondition
 *     MiFreeImageLoadConfig
 *     Pdcv2ActivationClientRegister
 *     RtlApplyFunctionOverrideFixupsToImage
 *     SeConvertStringSidToSid
 *     sub_140906E00
 *     sub_140906FE8
 *     sub_14090732C
 *     sub_1409073F0
 *     sub_140907574
 *     sub_1409076D8
 *     sub_1409080FC
 *     sub_14090896C
 *     sub_1409092D4
 *     sub_1409B38AC
 *     sub_1409B3C98
 *     sub_1409B3F80
 *     sub_1409B4024
 *     sub_140A0FDAC
 *     sub_140A68628
 *     sub_140A7D448
 *     sub_140A7E93C
 *     sub_140A90A50
 *     sub_140A914F4
 *     sub_140AAD448
 *     WbCreateHeapExecutedBlock
 *     WbValidateEncryptionSegmentArguments
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SddlpFree(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
