/*
 * XREFs of IopBootLogDriver
 * Callers:
 *     <none>
 * Callees:
 *     IopBootLog
 */

__int64 __fastcall IopBootLogDriver(__int64 a1)
{
  IopBootLog((PCUNICODE_STRING)(a1 + 72), 1);
  return 0LL;
}
