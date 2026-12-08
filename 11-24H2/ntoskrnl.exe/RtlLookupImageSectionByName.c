/*
 * XREFs of RtlLookupImageSectionByName
 * Callers:
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiPrepareScpFixupsForNtAndHal
 *     PrExtExtractDataRecordTable
 * Callees:
 *     strncmp
 */

const char *__fastcall RtlLookupImageSectionByName(PIMAGE_NT_HEADERS a1, const char *a2)
{
  unsigned __int16 NumberOfSections; // si
  const char *v4; // rbx
  unsigned __int16 i; // di

  NumberOfSections = a1->FileHeader.NumberOfSections;
  v4 = (char *)&a1->OptionalHeader + a1->FileHeader.SizeOfOptionalHeader;
  for ( i = 0; ; ++i )
  {
    if ( i >= NumberOfSections )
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
