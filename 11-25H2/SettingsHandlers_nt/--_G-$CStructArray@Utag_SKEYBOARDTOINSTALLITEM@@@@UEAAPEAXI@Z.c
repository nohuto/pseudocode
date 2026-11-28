/*
 * XREFs of ??_G?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z @ 0x1802B9FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 *     ?cicMemFree@@YAXPEAX@Z @ 0x1802BA51C (-cicMemFree@@YAXPEAX@Z.c)
 */

void **__fastcall CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`scalar deleting destructor'(void **Block, char a2)
{
  *Block = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  cicMemFree(Block[1]);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
