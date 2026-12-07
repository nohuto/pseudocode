/*
 * XREFs of __asan_report_store16
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

struct _KTHREAD *__fastcall _asan_report_store16(ULONG_PTR a1)
{
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  return KasaniReport(a1, 0x10uLL, 1u, retaddr, 0x80u);
}
