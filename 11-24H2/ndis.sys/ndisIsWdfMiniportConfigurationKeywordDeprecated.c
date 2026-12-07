/*
 * XREFs of ndisIsWdfMiniportConfigurationKeywordDeprecated
 * Callers:
 *     NdisWdfReadConfiguration
 * Callees:
 *     <none>
 */

char __fastcall ndisIsWdfMiniportConfigurationKeywordDeprecated(PCUNICODE_STRING String1)
{
  const UNICODE_STRING *i; // rbx

  for ( i = &stru_1400F7E60; i != (const UNICODE_STRING *)&unk_1400F7F50; ++i )
  {
    if ( RtlEqualUnicodeString(String1, i, 1u) )
    {
      return 1;
    }
  }
  return 0;
}
