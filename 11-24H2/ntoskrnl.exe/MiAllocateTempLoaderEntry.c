/*
 * XREFs of MiAllocateTempLoaderEntry
 * Callers:
 *     MiObtainSectionForDriver
 * Callees:
 *     MiAllocatePool
 */

_DWORD *MiAllocateTempLoaderEntry()
{
  _DWORD *result; // rax

  result = MiAllocatePool(0x40uLL, 0x130uLL, 1682730317);
  if ( result )
  {
    result[46] |= 0x100u;
    result[26] = 0x1000000;
    *((_WORD *)result + 54) = 1;
    *((_QWORD *)result + 17) = -2LL;
  }
  return result;
}
