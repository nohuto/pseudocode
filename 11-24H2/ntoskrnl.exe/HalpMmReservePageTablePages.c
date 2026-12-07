/*
 * XREFs of HalpMmReservePageTablePages
 * Callers:
 *     HalpMmInitSystem
 * Callees:
 *     HalpInterruptModel
 *     HalpMmGetPteAddressSafe
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpMmReservePageTablePages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi

  result = HalpInterruptModel(a1, 0x400000LL, a3, a4);
  if ( (_DWORD)result == 3 )
  {
    result = HalQueryMaximumProcessorCount(v6, v5, v7, v8);
    v5 = ((unsigned int)result + 16LL) << 18;
  }
  v9 = 0LL;
  v10 = HalpOriginalHeapStart;
  v11 = (unsigned __int64)(v5 + (HalpMmEarlyPhysicalPagesAllocated << 12) + 0x1FFFFF) >> 21;
  if ( v11 )
  {
    do
    {
      if ( v10 > HalpOriginalHeapEnd )
      {
        break;
      }
      result = HalpMmGetPteAddressSafe(v10);
      ++v9;
      v10 += 0x200000LL;
    }
    while ( v9 < v11 );
  }
  return result;
}
