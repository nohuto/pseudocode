/*
 * XREFs of BiZwDeleteValueKey
 * Callers:
 *     BiDeleteRegistryValue
 * Callees:
 *     ZwDeleteValueKey
 */

NTSTATUS __fastcall BiZwDeleteValueKey(void *a1, UNICODE_STRING *a2)
{
  return ZwDeleteValueKey(a1, a2);
}
