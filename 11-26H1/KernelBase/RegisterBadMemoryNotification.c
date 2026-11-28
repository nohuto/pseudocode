/*
 * XREFs of RegisterBadMemoryNotification @ 0x180181FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __cdecl RegisterBadMemoryNotification(PBAD_MEMORY_CALLBACK_ROUTINE Callback)
{
  NTSTATUS v1; // eax
  PVOID v2; // rdx
  PVOID v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  v1 = RtlSubscribeWnfStateChangeNotification(
         &v4,
         WNF_MM_BAD_MEMORY_PENDING_REMOVAL,
         0,
         (PWNF_USER_CALLBACK)BadMemoryWnfCallback,
         Callback,
         0LL,
         0,
         0);
  v2 = v4;
  if ( v1 < 0 )
    return 0LL;
  return v2;
}
