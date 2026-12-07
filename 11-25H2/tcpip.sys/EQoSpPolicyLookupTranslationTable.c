/*
 * XREFs of EQoSpPolicyLookupTranslationTable
 * Callers:
 *     EQoSpPolicyParseAppName
 * Callees:
 *     <none>
 */

char *__fastcall EQoSpPolicyLookupTranslationTable(unsigned int *a1, unsigned int a2, const WCHAR *a3)
{
  unsigned int *v5; // rbx
  unsigned int i; // edi
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  v5 = a1;
  String1 = 0LL;
  DestinationString = 0LL;
  if ( a1 )
  {
    RtlInitUnicodeString(&String1, a3);
    for ( i = 0; i < a2; ++i )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)((char *)a1 + *v5));
      if ( !RtlCompareUnicodeString(&String1, &DestinationString, 0) )
      {
        return (char *)a1 + v5[1];
      }
      v5 += 2;
    }
  }
  return 0LL;
}
