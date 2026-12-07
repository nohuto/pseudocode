/*
 * XREFs of SeConvertSidToStringSid
 * Callers:
 *     <none>
 * Callees:
 *     LocalConvertSidToStringSidW
 */

NTSTATUS __fastcall SeConvertSidToStringSid(void *a1, wchar_t **a2)
{
  return LocalConvertSidToStringSidW(a1, a2);
}
