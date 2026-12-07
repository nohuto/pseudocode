/*
 * XREFs of AuthzBasepEqualUnicodeString
 * Callers:
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepFindSecurityAttributeValue
 *     AuthzBasepFindSystemSecurityAttribute
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepQueryTokenAttributeAndValues
 *     AuthzBasepSecurityAttributePresent
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SeSecurityAttributePresent
 * Callees:
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     RtlEqualUnicodeString
 */

BOOLEAN __fastcall AuthzBasepEqualUnicodeString(const void **a1, const UNICODE_STRING *a2)
{
  if ( KeGetCurrentIrql() >= 2u )
  {
    return AuthzBasepEqualUnicodeStringCaseSensitive(a1, (__int64)a2);
  }
  else
  {
    return RtlEqualUnicodeString((PCUNICODE_STRING)a1, a2, 1u);
  }
}
