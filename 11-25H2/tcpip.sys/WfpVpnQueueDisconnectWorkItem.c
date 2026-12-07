/*
 * XREFs of WfpVpnQueueDisconnectWorkItem
 * Callers:
 *     WfpVpnDisconnectDebounceDpcHandler
 * Callees:
 *     RoReferenceEx
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 */

__int64 WfpVpnQueueDisconnectWorkItem()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // r8
  _DWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v0 = WfpPoolAllocNonPaged(0x10uLL, 'npvA', &v4);
  v1 = v0;
  if ( v0 )
  {
    WfpReportError(v0, "WfpVpnQueueDisconnectWorkItem");
  }
  else
  {
    v4[2] = 2;
    if ( RoReferenceEx(&workItemRef) )
    {
      NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, v2);
    }
    else
    {
      WfpPoolFree((void **)&v4);
    }
  }
  return v1;
}
