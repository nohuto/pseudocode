/*
 * XREFs of _lambda_4cf05917044c6be20516fdcd53e82ac0_::_lambda_invoker_cdecl__enum__POOL_TYPE_unsigned___int64_unsigned_long_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall lambda_4cf05917044c6be20516fdcd53e82ac0_::_lambda_invoker_cdecl__enum__POOL_TYPE_unsigned___int64_unsigned_long_(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag)
{
  return ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, NumberOfBytes, Tag);
}
