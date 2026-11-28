/*
 * XREFs of ??_G?$collate@G@std@@MEAAPEAXI@Z @ 0x18013B020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$collate@G@std@@MEAA@XZ @ 0x18013A5BC (--1-$collate@G@std@@MEAA@XZ.c)
 */

void **__fastcall std::collate<unsigned short>::`scalar deleting destructor'(void **Block, char a2)
{
  std::collate<unsigned short>::~collate<unsigned short>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
