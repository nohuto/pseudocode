/*
 * XREFs of CopyEnterpriseId
 * Callers:
 *     CopyEnterpriseIds
 *     SrpCreateEnterpriseId
 * Callees:
 *     memset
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
