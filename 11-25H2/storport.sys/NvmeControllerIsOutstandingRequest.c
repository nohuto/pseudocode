/*
 * XREFs of NvmeControllerIsOutstandingRequest
 * Callers:
 *     NvmeAdapterIsOutstandingRequest
 *     NvmeControllerWaitForOutstandingIoComplete
 * Callees:
 *     IsOutstandingRequestInNvmeControllerQueue
 */

bool __fastcall NvmeControllerIsOutstandingRequest(__int64 a1)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *(unsigned __int16 *)(a1 + 22); i = (unsigned int)(i + 1) )
  {
    if ( IsOutstandingRequestInNvmeControllerQueue(a1, *(_QWORD *)(a1 + 728) + 192 * i) )
    {
      return 1;
    }
  }
  return IsOutstandingRequestInNvmeControllerQueue(a1, *(_QWORD *)(a1 + 712));
}
