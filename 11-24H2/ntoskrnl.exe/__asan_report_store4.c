/*
 * XREFs of __asan_report_store4
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

struct _KTHREAD *__fastcall _asan_report_store4(ULONG_PTR a1)
{
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  return KasaniReport(a1, 4uLL, 1u, retaddr, 0x80u);
}
