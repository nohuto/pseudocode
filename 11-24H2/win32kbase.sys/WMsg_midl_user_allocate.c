/*
 * XREFs of WMsg_midl_user_allocate
 * Callers:
 *     WmsgpPostMessage
 * Callees:
 *     <none>
 */

PVOID __fastcall WMsg_midl_user_allocate(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, NumberOfBytes, 'ScpR');
}
