/*
 * XREFs of RtlLengthSecurityDescriptorStrict
 * Callers:
 *     CmpFindMatchingDescriptorCell
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpSetSecurityDescriptorInfo
 *     CmpTraceSecurityChanging
 * Callees:
 *     SepSecurityDescriptorStrictLength
 */

__int64 __fastcall RtlLengthSecurityDescriptorStrict(__int64 a1)
{
  return SepSecurityDescriptorStrictLength(a1);
}
