/*
 * XREFs of ??_G?$collate@G@std@@MEAAPEAXI@Z @ 0x1800DDA60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$collate@G@std@@MEAA@XZ @ 0x1800DCCD8 (--1-$collate@G@std@@MEAA@XZ.c)
 */

void **__fastcall std::collate<unsigned short>::`scalar deleting destructor'(void **Block, char a2)
{
  std::collate<unsigned short>::~collate<unsigned short>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
