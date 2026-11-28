/*
 * XREFs of CopyEnterpriseId @ 0x1400DECA0
 * Callers:
 *     GetEnterpriseContext @ 0x1400DE4B0 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1401B7600 (memset.c)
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
