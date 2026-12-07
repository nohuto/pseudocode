/*
 * XREFs of PlaySndClient_midl_user_allocate
 * Callers:
 *     PlaySoundPostMessage
 * Callees:
 *     <none>
 */

PVOID __fastcall PlaySndClient_midl_user_allocate(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'ScpR');
}
