/*
 * XREFs of ??_G?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?cicMemFree@@YAXPEAX@Z
 */

void **__fastcall CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`scalar deleting destructor'(void **Block, char a2)
{
  *Block = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  cicMemFree(Block[1]);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
