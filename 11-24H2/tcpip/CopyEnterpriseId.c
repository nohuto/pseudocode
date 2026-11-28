/*
 * XREFs of CopyEnterpriseId @ 0x1400CB640
 * Callers:
 *     GetEnterpriseContext @ 0x1400CAE50 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall CopyEnterpriseId(PUNICODE_STRING DestinationString, void *a2, PCUNICODE_STRING SourceString)
{
  USHORT v6; // si

  v6 = SourceString->Length + 2;
  memset(a2, 0, v6);
  DestinationString->MaximumLength = v6;
  DestinationString->Length = 0;
  DestinationString->Buffer = (PWCH)a2;
  RtlCopyUnicodeString(DestinationString, SourceString);
  return v6;
}
