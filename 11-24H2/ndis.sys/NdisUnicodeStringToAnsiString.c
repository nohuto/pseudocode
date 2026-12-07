/*
 * XREFs of NdisUnicodeStringToAnsiString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NdisUnicodeStringToAnsiString(STRING *a1, const UNICODE_STRING *a2)
{
  return RtlUnicodeStringToAnsiString(a1, a2, 0);
}
