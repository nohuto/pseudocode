/*
 * XREFs of RtlLookupImageSectionByName
 * Callers:
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiPrepareScpFixupsForNtAndHal
 *     PrExtExtractDataRecordTable
 * Callees:
 *     strncmp
 */

const char *__fastcall RtlLookupImageSectionByName(__int64 a1, const char *a2)
{
  unsigned __int16 v3; // si
  const char *v4; // rbx
  unsigned __int16 i; // di

  v3 = *(_WORD *)(a1 + 6);
  v4 = (const char *)(a1 + *(unsigned __int16 *)(a1 + 20) + 24LL);
  for ( i = 0; ; ++i )
  {
    if ( i >= v3 )
    {
      return 0LL;
    }
    if ( !strncmp(v4, a2, 8uLL) )
    {
      break;
    }
    v4 += 40;
  }
  return v4;
}
