/*
 * XREFs of HalpCmciSetProcessorMiscConfigAMD
 * Callers:
 *     HalpCmciSetProcessorConfigAMD
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpCmciSetProcessorMiscConfigAMD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a3 < 0 && (a3 & 0x2000000000000000LL) == 0 )
  {
    return guard_dispatch_icall_no_overrides(a5);
  }
  return result;
}
