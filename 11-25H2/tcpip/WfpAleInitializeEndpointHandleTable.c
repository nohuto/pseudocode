/*
 * XREFs of WfpAleInitializeEndpointHandleTable @ 0x140163394
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpHashtableCreateEx @ 0x1401228B4 (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 *     RtlInitializeScalableMrswLock @ 0x14014E79C (RtlInitializeScalableMrswLock.c)
 */

__int64 WfpAleInitializeEndpointHandleTable()
{
  __int64 v0; // rdi
  ULONG ActiveProcessorCount; // eax
  ULONG v2; // ebp
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 i; // r14
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx

  v0 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount > 0x40 )
    ActiveProcessorCount = 64;
  _BitScanReverse(&v2, ActiveProcessorCount);
  if ( ((ActiveProcessorCount - 1) & ActiveProcessorCount) != 0 )
    ++v2;
  v3 = 1 << v2;
  v4 = WfpPoolAllocNonPaged(384LL * (unsigned int)((1 << v2) - 1) + 448, 0x74686541u, &endpointHandleTable);
  if ( !v4 )
  {
    *(_DWORD *)endpointHandleTable = v3;
    if ( !v3 )
      return v4;
    for ( i = 0LL; ; i += 384LL )
    {
      RtlInitializeScalableMrswLock(384 * v0 + endpointHandleTable + 64);
      v4 = WfpHashtableCreateEx(v2, (_RTL_DYNAMIC_HASH_TABLE *)(384 * v0 + endpointHandleTable + 384));
      if ( v4 )
        break;
      v6 = (unsigned int)v0 + v3;
      v0 = (unsigned int)(v0 + 1);
      *(_QWORD *)(i + endpointHandleTable + 424) = v6;
      if ( (unsigned int)v0 >= v3 )
        return v4;
    }
  }
  v7 = v4;
  if ( endpointHandleTable )
  {
    if ( (_DWORD)v0 )
    {
      v8 = 384 * v0;
      do
      {
        v8 -= 384LL;
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v8 + endpointHandleTable + 384), 0LL);
        LODWORD(v0) = v0 - 1;
      }
      while ( (_DWORD)v0 );
    }
    WfpPoolFree((void **)&endpointHandleTable);
    v4 = v7;
  }
  WfpReportError(v4, (int)"WfpAleInitializeEndpointHandleTable");
  return v4;
}
