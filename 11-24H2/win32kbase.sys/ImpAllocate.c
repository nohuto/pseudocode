/*
 * XREFs of ImpAllocate
 * Callers:
 *     ImpRpcAsyncInit
 *     MIDL_user_allocate
 * Callees:
 *     <none>
 */

PVOID __fastcall ImpAllocate(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePool2((POOL_FLAGS)(a2 != 0 ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED), NumberOfBytes, 'mpnI');
}
