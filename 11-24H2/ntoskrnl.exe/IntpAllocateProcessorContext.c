/*
 * XREFs of IntpAllocateProcessorContext
 * Callers:
 *     IntPartCreate
 * Callees:
 *     ExAllocatePool2
 *     IntPartCriticalFailure
 *     IntPartGetProcessorEfficiencyClass
 *     KeQueryActiveProcessorCountEx
 *     qsort
 */

void *__fastcall IntpAllocateProcessorContext(unsigned __int16 a1, _BYTE *a2)
{
  ULONG ActiveProcessorCount; // eax
  PVOID Pool2; // rax
  void *v5; // rbx
  size_t v6; // rbp
  unsigned __int8 v7; // di
  _BYTE *v8; // rsi
  _PROCESSOR_NUMBER v10; // [rsp+30h] [rbp+8h] BYREF

  v10.Group = a1;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
  if ( ActiveProcessorCount - 1 > 0xFD )
  {
    IntPartCriticalFailure(0x1001uLL, ActiveProcessorCount);
  }
  *a2 = ActiveProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * (unsigned __int8)ActiveProcessorCount, 'PIeK');
  v5 = Pool2;
  if ( Pool2 )
  {
    v6 = (unsigned __int8)*a2;
    v7 = 0;
    if ( (_BYTE)v6 )
    {
      v8 = Pool2;
      do
      {
        v10 = 0;
        v10.Number = v7;
        *v8 = v7++;
        v8[1] = IntPartGetProcessorEfficiencyClass(&v10);
        v8 += 2;
      }
      while ( v7 < (unsigned __int8)v6 );
    }
    qsort(v5, v6, 2uLL, IntpProcessorCompareEfficiencyClass);
  }
  return v5;
}
