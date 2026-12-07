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
  int v3; // edi

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  TR_ReleaseSegment(a1, *(_QWORD **)(a1 + 176));
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( *(_QWORD *)(a1 + 208) != a1 + 208 )
  {
    XilCoreCommonBuffer_ReleaseBuffers(v2 + 88);
  }
  *(_DWORD *)(a1 + 20) = 4096;
  v3 = TR_EnsureSegments(a1, 1u, 0);
  if ( v3 >= 0 )
  {
    *(_QWORD *)(a1 + 176) = TR_AcquireSegment(a1);
  }
  return (unsigned int)v3;
}
