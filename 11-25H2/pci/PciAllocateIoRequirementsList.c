/*
 * XREFs of PciAllocateIoRequirementsList @ 0x140072CB0
 * Callers:
 *     PciBuildRequirementsList @ 0x1400724CC (PciBuildRequirementsList.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall PciAllocateIoRequirementsList(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v7; // edi
  unsigned int *result; // rax

  if ( !a4 || !a3 || a4 < a3 )
    return 0LL;
  v7 = 32 * (a4 - a3) + 8 * (a3 - 1 + 4 * (a3 - 1) + 9);
  result = (unsigned int *)ExAllocatePool2(256LL, v7, 1114202960LL);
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
