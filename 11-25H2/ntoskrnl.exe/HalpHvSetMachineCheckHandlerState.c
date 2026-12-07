/*
 * XREFs of HalpHvSetMachineCheckHandlerState
 * Callers:
 *     HalpMceInit
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpHvSetMachineCheckHandlerState()
{
  __int64 result; // rax
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  result = 0LL;
  v1 = 0LL;
  if ( qword_140FC20B0 )
  {
    LODWORD(v1) = 1;
    BYTE4(v1) = 1;
    return guard_dispatch_icall_no_overrides((__int64)&v1);
  }
  return result;
}
