/*
 * XREFs of TR_ReAllocateTransferRingSegmentsForOffload
 * Callers:
 *     UsbDevice_HandleAddAndDropEndpointsState
 * Callees:
 *     TR_AcquireSegment
 *     TR_EnsureSegments
 *     TR_ReleaseSegment
 *     XilCoreCommonBuffer_ReleaseBuffers
 */

__int64 __fastcall TR_ReAllocateTransferRingSegmentsForOffload(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD **v3; // rdx
  int v4; // edi

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  TR_ReleaseSegment(a1, *(_QWORD **)(a1 + 176));
  v3 = (_QWORD **)(a1 + 208);
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( *v3 != v3 )
  {
    XilCoreCommonBuffer_ReleaseBuffers(v2 + 88, v3);
  }
  *(_DWORD *)(a1 + 20) = 4096;
  v4 = TR_EnsureSegments(a1, 1u, 0);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 176) = TR_AcquireSegment(a1);
  }
  return (unsigned int)v4;
}
