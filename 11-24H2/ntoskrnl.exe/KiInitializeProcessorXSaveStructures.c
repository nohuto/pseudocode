/*
 * XREFs of KiInitializeProcessorXSaveStructures
 * Callers:
 *     KiCompleteKernelInit
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 */

__int64 __fastcall KiInitializeProcessorXSaveStructures(__int64 a1)
{
  int v1; // eax
  __int16 v3; // si
  __int64 result; // rax
  void *v5; // rbx

  v1 = KiXStateContextLookasidePerProcMaxDepth;
  *(_QWORD *)(a1 + 2200) = &KiXStateContextLookasideList;
  v3 = 16;
  if ( v1 )
  {
    v3 = v1;
  }
  result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'LaSX');
  v5 = (void *)result;
  if ( result )
  {
    result = ExInitializeSystemLookasideList(
               result,
               512,
               SharedUserData.XState.Size + 63,
               1281446744,
               v3,
               (__int64)&ExSystemLookasideListHead);
  }
  else
  {
    v5 = &KiXStateContextLookasideList;
  }
  *(_QWORD *)(a1 + 2192) = v5;
  return result;
}
