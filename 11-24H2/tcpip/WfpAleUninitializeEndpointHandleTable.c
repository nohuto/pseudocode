/*
 * XREFs of WfpAleUninitializeEndpointHandleTable @ 0x140163730
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpHashtableDestroy @ 0x140124DD0 (WfpHashtableDestroy.c)
 */

unsigned __int64 WfpAleUninitializeEndpointHandleTable()
{
  __int64 v0; // rdx
  unsigned int v1; // ebx
  unsigned __int64 result; // rax

  v0 = endpointHandleTable;
  v1 = 0;
  if ( endpointHandleTable )
  {
    if ( *(_DWORD *)endpointHandleTable )
    {
      do
      {
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v0 + 384 * (v1 + 1LL)), 0LL);
        v0 = endpointHandleTable;
        ++v1;
      }
      while ( v1 < *(_DWORD *)endpointHandleTable );
    }
    return WfpPoolFree((void **)&endpointHandleTable);
  }
  return result;
}
