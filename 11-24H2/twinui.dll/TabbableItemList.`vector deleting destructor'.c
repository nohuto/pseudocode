/*
 * XREFs of ??_ETabbableItemList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TabbableItemList *__fastcall TabbableItemList::`vector deleting destructor'(TabbableItemList *this, char a2)
{
  DirectUI::ItemList::~ItemList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return this;
}
