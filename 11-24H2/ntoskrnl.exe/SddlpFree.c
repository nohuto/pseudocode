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
 *     sub_140909F30
 *     sub_14090A118
 *     sub_14090A45C
 *     sub_14090A520
 *     sub_14090A6A4
 *     sub_14090A808
 *     sub_14090B22C
 *     sub_14090BA9C
 *     sub_14090C404
 *     sub_1409B6C3C
 *     sub_1409B7028
 *     sub_1409B7310
 *     sub_1409B73B4
 *     sub_140A1313C
 *     sub_140A6C288
 *     sub_140A80888
 *     sub_140A81D7C
 *     sub_140A95B50
 *     sub_140A965F4
 *     sub_140AB2558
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
