/*
 * XREFs of RaSetBusData
 * Callers:
 *     StorPortSetBusDataByOffset
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RaSetBusData(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 16));
}
