/*
 * XREFs of InitCounterGroupBspOriginal
 * Callers:
 *     DefaultInitializeProfilingOriginal
 * Callees:
 *     HalpMmAllocateMemory
 */

__int64 __fastcall InitCounterGroupBspOriginal(int a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx

  result = *(_QWORD *)&KiProcessorBlock;
  v3 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)&KiProcessorBlock + 88LL);
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v5 += 24LL;
        break;
      case 100:
        v5 += 48LL;
        break;
      case 101:
        v5 += 72LL;
        break;
      default:
        v5 = 0LL;
        break;
    }
  }
  *(_DWORD *)v5 = a1;
  *(_DWORD *)(v5 + 4) = a2;
  *(_QWORD *)(v5 + 16) = 0LL;
  if ( 48 * a2 )
  {
    result = HalpMmAllocateMemory(48 * a2);
    *(_QWORD *)(v5 + 16) = result;
  }
  if ( *(_DWORD *)(v5 + 4) )
  {
    do
    {
      v6 = v3++;
      v7 = 3 * v6;
      result = *(_QWORD *)(v5 + 16);
      *(_DWORD *)(result + 16 * v7 + 28) = a1;
    }
    while ( v3 < *(_DWORD *)(v5 + 4) );
  }
  return result;
}
