/*
 * XREFs of ??_ECTryHarderItem@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECTryHarderItem@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CTryHarderItem@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTryHarderItem *__fastcall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
