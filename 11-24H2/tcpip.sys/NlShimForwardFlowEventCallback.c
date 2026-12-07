/*
 * XREFs of NlShimForwardFlowEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree
 */

char __fastcall NlShimForwardFlowEventCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( _InterlockedDecrement((volatile signed __int32 *)(a3 + 92)) == 1 )
  {
    KfdReleaseCachedFilters(a3);
    WfpPoolFree((void **)(a3 + 16));
    WfpPoolFree((void **)&v5);
  }
  return 1;
}
