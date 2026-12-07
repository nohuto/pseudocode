/*
 * XREFs of Uart16550SetBaudCommon
 * Callers:
 *     Uart16550SetBaud
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall Uart16550SetBaudCommon(__int64 a1, int a2)
{
  char result; // al

  if ( !a1 || !*(_QWORD *)a1 || !a2 )
  {
    return 0;
  }
  guard_dispatch_icall_no_overrides(a1);
  guard_dispatch_icall_no_overrides(a1);
  guard_dispatch_icall_no_overrides(a1);
  guard_dispatch_icall_no_overrides(a1);
  guard_dispatch_icall_no_overrides(a1);
  result = 1;
  *(_DWORD *)(a1 + 8) = a2;
  return result;
}
