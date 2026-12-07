/*
 * XREFs of SddlpAlloc
 * Callers:
 *     AppendCondition
 *     DecodeAttributeName
 *     EncloseSubCondition
 *     EncodeAttributeName
 *     GetAttributeName
 *     GetOperandValue
 *     GetOperatorIndexByName
 *     GetPrintableAttributeName
 *     GetPrintableOperandValue
 *     GetStringOperandValue
 *     LocalConvertAclToString
 *     LocalConvertSDToStringSD_Rev1
 *     LocalConvertSidToStringSidW
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetAclForString
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalGetStringForControl
 *     LocalGetStringForRelativeAttribute
 *     LocalGetStringForSid
 *     LocalpConvertStringSidToSid
 *     LocalpGetStringForCondition
 *     LookupSidInTable
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 *     SeConvertStringSidToSid
 * Callees:
 *     ExAllocatePoolWithTag
 *     memset_0
 */

PVOID __fastcall SddlpAlloc(size_t Size)
{
  PVOID PoolWithTag; // rax
  PVOID v3; // rbx

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, Size, 'dSeS');
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset_0(PoolWithTag, 0, Size);
  }
  return v3;
}
