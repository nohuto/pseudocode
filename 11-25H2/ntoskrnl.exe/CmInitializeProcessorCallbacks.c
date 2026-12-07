/*
 * XREFs of CmInitializeProcessorCallbacks
 * Callers:
 *     CmpInitCallbacks
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 */

__int64 __fastcall CmInitializeProcessorCallbacks(__int64 a1)
{
  PVOID Pool2; // rbx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'icMC');
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList((__int64)Pool2, 1, 48, 1768115523, 64, (__int64)&ExSystemLookasideListHead);
  }
  else
  {
    Pool2 = &CmpCallbackContextLookasideList;
  }
  *(_QWORD *)(a1 + 2208) = Pool2;
  result = 0LL;
  *(_QWORD *)(a1 + 2216) = &CmpCallbackContextLookasideList;
  return result;
}
