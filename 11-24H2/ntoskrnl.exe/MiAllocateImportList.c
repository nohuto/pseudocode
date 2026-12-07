/*
 * XREFs of MiAllocateImportList
 * Callers:
 *     MiAddEntryToImportList
 *     MiCompressImportList
 *     MiResolveImageReferences
 * Callees:
 *     MiAllocatePool
 */

_QWORD *__fastcall MiAllocateImportList(unsigned __int64 a1)
{
  _QWORD *result; // rax

  if ( a1 > 0x1FFFFFFE )
  {
    return 0LL;
  }
  result = MiAllocatePool(0x100uLL, (unsigned int)(8 * a1 + 8), 1413770573);
  if ( result )
  {
    *result = a1;
  }
  return result;
}
