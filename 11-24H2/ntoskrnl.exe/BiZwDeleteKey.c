/*
 * XREFs of BiZwDeleteKey
 * Callers:
 *     BiDeleteKey
 * Callees:
 *     ZwDeleteKey
 */

NTSTATUS __fastcall BiZwDeleteKey(void *a1)
{
  return ZwDeleteKey(a1);
}
