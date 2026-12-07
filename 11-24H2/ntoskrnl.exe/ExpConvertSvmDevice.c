/*
 * XREFs of ExpConvertSvmDevice
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExpConvertSvmDevice(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a2 + 72) )
  {
    return 3221225659LL;
  }
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 48));
  if ( (int)result >= 0 )
  {
    return 3221225711LL;
  }
  return result;
}
