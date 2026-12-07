/*
 * XREFs of ??_ECAppLayoutItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppLayoutItem@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppLayoutItem *__fastcall CAppLayoutItem::`vector deleting destructor'(CAppLayoutItem *this, char a2)
{
  CAppLayoutItem::~CAppLayoutItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
