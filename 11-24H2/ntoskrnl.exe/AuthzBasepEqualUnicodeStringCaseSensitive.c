/*
 * XREFs of AuthzBasepEqualUnicodeStringCaseSensitive
 * Callers:
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepSecurityAttributePresent
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SeSecurityAttributePresent
 * Callees:
 *     memcmp
 */

bool __fastcall AuthzBasepEqualUnicodeStringCaseSensitive(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
