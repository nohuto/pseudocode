/*
 * XREFs of KeNumaInitialize
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 (__fastcall *KeNumaInitialize())(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax
  __int64 (__fastcall *v1)(); // [rsp+68h] [rbp-8h]

  LOWORD(v1) = 0;
  result = (__int64 (__fastcall *)(__int64, __int64))guard_dispatch_icall_no_overrides(11LL);
  if ( (int)result >= 0 )
  {
    KeNumberNodes = 0;
    KiNumaQueryProcessorNode = 0LL;
    KiNumaQueryNodeCapacity = 0LL;
    KiNumaQueryNodeDistance[0] = v1;
    KiNumaQueryProximityNode = 0LL;
    KiNumaQueryProximityId = 0LL;
    result = KiQueryProximityNode;
    PnpQueryProximityNode = (__int64)KiQueryProximityNode;
  }
  return result;
}
