/*
 * XREFs of HalpHvSetMachineCheckRecoveryState
 * Callers:
 *     HalpMemoryErrorDeferredHandler
 *     HalpMemoryErrorDeferredRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvSetMachineCheckRecoveryState(int a1)
{
  __int64 result; // rax
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+3Ch] [rbp+14h]

  result = 0LL;
  if ( qword_140FC20B0 )
  {
    v3 = a1;
    v2 = 2;
    return guard_dispatch_icall_no_overrides((__int64)&v2);
  }
  return result;
}
