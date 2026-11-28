/*
 * XREFs of ??_G?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z @ 0x180264940
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     ?cicMemFree@@YAXPEAX@Z @ 0x180264E98 (-cicMemFree@@YAXPEAX@Z.c)
 */

void **__fastcall CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`scalar deleting destructor'(void **Block, char a2)
{
  *Block = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  cicMemFree(Block[1]);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
