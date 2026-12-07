/*
 * XREFs of ??_ECCopyMoveToItem@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CCopyMoveToItem@@UEAAKXZ
 * Callees:
 *     ??1CCopyMoveToItem@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCopyMoveToItem *__fastcall CCopyMoveToItem::`vector deleting destructor'(CCopyMoveToItem *this, char a2)
{
  CCopyMoveToItem::~CCopyMoveToItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
