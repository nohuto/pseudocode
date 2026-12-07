/*
 * XREFs of PciAllocateIoRequirementsList
 * Callers:
 *     PciBuildRequirementsList
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciAllocateIoRequirementsList(int a1, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v7; // edi
  _DWORD *result; // rax

  if ( !a4 || !a3 || a4 < a3 )
  {
    return 0LL;
  }
  v7 = 32 * (a4 - a3) + 8 * (a3 - 1 + 4 * (a3 - 1) + 9);
  result = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'BicP');
  if ( result )
  {
    result[1] = 5;
    result[7] = a3;
    result[2] = a1;
    result[3] = a2;
    *result = v7;
  }
  return result;
}
