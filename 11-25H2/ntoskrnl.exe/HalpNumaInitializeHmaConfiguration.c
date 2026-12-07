/*
 * XREFs of HalpNumaInitializeHmaConfiguration
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpAcpiGetTable
 *     HalpMmAllocateMemoryInternal
 *     HalpNumaParseHmat
 */

_DWORD *__fastcall HalpNumaInitializeHmaConfiguration(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  result = HalpAcpiGetTable(a1, 1413565768, 0LL, 0LL);
  HalpAcpiHmat = (__int64)result;
  if ( result )
  {
    if ( HalpAcpiSrat )
    {
      result = (_DWORD *)HalpNumaParseHmat(v2, 0LL, 0, &v5);
      if ( (int)result >= 0 )
      {
        result = (_DWORD *)HalpMmAllocateMemoryInternal(v5, 1u);
        v4 = (__int64)result;
        if ( result )
        {
          result = (_DWORD *)HalpNumaParseHmat(v3, result, v5, &v5);
          if ( (int)result >= 0 )
          {
            HalpHmaConfig = v4;
          }
        }
      }
    }
  }
  return result;
}
