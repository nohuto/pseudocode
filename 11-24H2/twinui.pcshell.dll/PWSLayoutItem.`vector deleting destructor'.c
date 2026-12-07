/*
 * XREFs of ??_EPWSLayoutItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PWSLayoutItem@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PWSLayoutItem *__fastcall PWSLayoutItem::`vector deleting destructor'(PWSLayoutItem *this, char a2)
{
  PWSLayoutItem::~PWSLayoutItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
