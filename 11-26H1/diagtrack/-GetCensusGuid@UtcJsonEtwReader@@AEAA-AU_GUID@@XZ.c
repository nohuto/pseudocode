/*
 * XREFs of ?GetCensusGuid@UtcJsonEtwReader@@AEAA?AU_GUID@@XZ @ 0x1802F846C
 * Callers:
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AC930 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall UtcJsonEtwReader::GetCensusGuid(UtcJsonEtwReader *this, struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = UtcJsonEtwReader::k_censusProviderGuid;
  return result;
}
