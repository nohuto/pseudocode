/*
 * XREFs of AuthzBasepFindSecurityAttribute
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 *     AuthzBasepCompareLegacySecurityAttributesInformation
 *     AuthzBasepCompareSecurityAttributesInformation
 *     AuthzBasepDeleteSecurityAttribute
 * Callees:
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     RtlEqualUnicodeString
 */

const void **__fastcall AuthzBasepFindSecurityAttribute(__int64 a1, const UNICODE_STRING *a2)
{
  const void **v2; // rbx
  const void **v3; // rdi
  __int64 v4; // rsi
  const void **v6; // rbp
  char v7; // r15
  __int64 *i; // rdi
  const void **v11; // rcx
  char v12; // al

  v2 = *(const void ***)(a1 + 8);
  v3 = (const void **)(a1 + 8);
  v4 = 0LL;
  v6 = 0LL;
  v7 = 0;
  while ( v2 != v3 )
  {
    v6 = v2;
    v11 = v2 + 4;
    if ( KeGetCurrentIrql() >= 2u )
    {
      v12 = AuthzBasepEqualUnicodeStringCaseSensitive(v11, (__int64)a2);
    }
    else
    {
      v12 = RtlEqualUnicodeString((PCUNICODE_STRING)v11, a2, 1u);
    }
    if ( v12 )
    {
LABEL_12:
      v7 = 1;
      goto LABEL_5;
    }
    v2 = (const void **)*v2;
  }
  for ( i = *(__int64 **)(a1 + 32); i != (__int64 *)(a1 + 32); i = (__int64 *)*i )
  {
    v6 = (const void **)(i - 2);
    if ( (i[5] & 1) == 0 && AuthzBasepEqualUnicodeString(v6 + 4, a2) )
    {
      goto LABEL_12;
    }
  }
LABEL_5:
  if ( v7 )
  {
    return v6;
  }
  return (const void **)v4;
}
