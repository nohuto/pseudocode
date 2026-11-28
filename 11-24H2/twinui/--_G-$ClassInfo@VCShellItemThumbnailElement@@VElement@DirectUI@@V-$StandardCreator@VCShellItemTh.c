/*
 * XREFs of ??_G?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@UEAAPEAXI@Z @ 0x1803710A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

DirectUI::ClassInfoBase *__fastcall DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::`scalar deleting destructor'(
        DirectUI::ClassInfoBase *Block,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
