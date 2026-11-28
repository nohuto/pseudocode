/*
 * XREFs of CopyEnterpriseId @ 0x140059ED8
 * Callers:
 *     CopyEnterpriseIds @ 0x140033AE8 (CopyEnterpriseIds.c)
 *     SrpCreateEnterpriseId @ 0x140059F4C (SrpCreateEnterpriseId.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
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
