/*
 * XREFs of EtwpAllocateLbrData
 * Callers:
 *     EtwpUpdateLastBranchTracingConfiguration
 *     EtwpUpdateLastBranchTracingEvents
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpAllocateLbrData(__int64 a1)
{
  _DWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'xwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = -1;
  *(_QWORD *)(a1 + 1072) = Pool2;
  return 0LL;
}
