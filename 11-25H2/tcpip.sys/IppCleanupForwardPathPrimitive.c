/*
 * XREFs of IppCleanupForwardPathPrimitive
 * Callers:
 *     IppDereferenceForwardPath
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     PplFreeToLookasideListProcessor
 */

void __fastcall IppCleanupForwardPathPrimitive(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 104);
  PplFreeToLookasideListProcessor(
    *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v1 + 8) + 40LL) + 20168LL),
    (void *)a1,
    *(unsigned __int16 *)(a1 + 120));
  if ( *(_DWORD *)v1 == 1634496585 )
  {
    IppDereferenceLocalAddress(v1);
  }
  else if ( *(_DWORD *)v1 == 1701736521 )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)v1);
  }
}
