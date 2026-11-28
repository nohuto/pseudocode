/*
 * XREFs of WfpVpnQueueDisconnectWorkItem @ 0x140168CC0
 * Callers:
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x140168160 (WfpVpnDisconnectDebounceDpcHandler.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 */

__int64 WfpVpnQueueDisconnectWorkItem()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // r8
  _DWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v0 = WfpPoolAllocNonPaged(16LL, 0x6E707641u, (__int64 *)&v4);
  v1 = v0;
  if ( v0 )
  {
    WfpReportError(v0, (int)"WfpVpnQueueDisconnectWorkItem");
  }
  else
  {
    v4[2] = 2;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v2);
    else
      WfpPoolFree((void **)&v4);
  }
  return v1;
}
