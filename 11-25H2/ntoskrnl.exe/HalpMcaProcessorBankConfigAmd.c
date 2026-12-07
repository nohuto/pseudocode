/*
 * XREFs of HalpMcaProcessorBankConfigAmd
 * Callers:
 *     HalpMcaProcessorBankConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpMcaProcessorBankConfigAmd(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax

  v3 = 16 * a2 - 1073733628;
  v4 = guard_dispatch_icall_no_overrides(a1, v3, 0LL);
  return guard_dispatch_icall_no_overrides(a1, v3, v4 | 5);
}
