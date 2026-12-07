/*
 * XREFs of ExAllocatePoolWithQuota
 * Callers:
 *     VerifierExAllocatePoolWithQuota
 * Callees:
 *     ExAllocatePool2
 *     ExpPoolTypeToPoolFlags
 *     KeBugCheckEx
 */

PVOID __stdcall ExAllocatePoolWithQuota(POOL_TYPE PoolType, SIZE_T NumberOfBytes)
{
  char v3; // bl
  POOL_FLAGS v4; // rax
  PVOID result; // rax

  v3 = PoolType;
  v4 = ExpPoolTypeToPoolFlags(PoolType, 1);
  result = ExAllocatePool2(v4, NumberOfBytes, 'enoN');
  if ( !result && (v3 & 2) != 0 )
  {
    KeBugCheckEx(0x41u, NumberOfBytes, 0LL, 0LL, 0LL);
  }
  return result;
}
