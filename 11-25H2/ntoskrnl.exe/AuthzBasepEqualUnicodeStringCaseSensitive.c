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

bool __fastcall AuthzBasepEqualUnicodeStringCaseSensitive(const void **a1, const UNICODE_STRING *a2)
{
  return *(_WORD *)a1 == a2->Length && memcmp(a1[1], a2->Buffer, *(unsigned __int16 *)a1) == 0;
}
