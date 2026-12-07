/*
 * XREFs of MiAllocatePrcb
 * Callers:
 *     MmInitializeProcessor
 * Callees:
 *     ExAllocatePoolMm
 */

_DWORD *__fastcall MiAllocatePrcb(int a1)
{
  _DWORD *result; // rax
  __int64 v2; // rdx
  _DWORD *v3; // rcx

  result = ExAllocatePoolMm(0x40uLL, 0xA270uLL, 1833986381, a1 | 0x80000000);
  if ( result )
  {
    v2 = 2LL;
    v3 = result + 2165;
    result[88] = 2;
    do
    {
      *v3 = 512;
      v3 += 5150;
      --v2;
    }
    while ( v2 );
  }
  return result;
}
