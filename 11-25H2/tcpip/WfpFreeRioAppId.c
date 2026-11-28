/*
 * XREFs of WfpFreeRioAppId @ 0x14015BA00
 * Callers:
 *     TlShimNblEventNotifyFn @ 0x140105AB0 (TlShimNblEventNotifyFn.c)
 *     WfpTagAppIdToNblForRio @ 0x140130350 (WfpTagAppIdToNblForRio.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpFreeRioAppId(void **a1)
{
  void **v1; // rcx
  unsigned __int64 result; // rax
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = a1;
    if ( *(_DWORD *)a1 == 1 )
      v1 = a1 + 1;
    else
      v1 = a1 + 2;
    if ( *v1 )
      WfpPoolFree(v1);
    return WfpPoolFree((void **)&v3);
  }
  return result;
}
