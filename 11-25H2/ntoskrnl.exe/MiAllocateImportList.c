/*
 * XREFs of MiAllocateImportList
 * Callers:
 *     MiAddEntryToImportList
 *     MiCompressImportList
 *     MiResolveImageReferences
 * Callees:
 *     MiAllocatePool
 */

unsigned __int64 *__fastcall MiAllocateImportList(unsigned __int64 a1)
{
  unsigned __int64 *result; // rax

  if ( a1 > 0x1FFFFFFE )
  {
    return 0LL;
  }
  result = (unsigned __int64 *)MiAllocatePool(0x100uLL, (unsigned int)(8 * a1 + 8));
  if ( result )
  {
    *result = a1;
  }
  return result;
}
