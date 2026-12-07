/*
 * XREFs of __asan_report_loadN
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 */

struct _KTHREAD *__fastcall _asan_report_loadN(ULONG_PTR a1, ULONG_PTR a2)
{
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  return KasaniReport(a1, a2, 0, retaddr, 0x80u);
}
