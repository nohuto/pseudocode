/*
 * XREFs of HvlpHandleIommuFaultMessage
 * Callers:
 *     HvlSharedIsr
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvlpHandleIommuFaultMessage(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(*(unsigned __int16 *)(a1 + 24));
}
