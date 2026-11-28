/*
 * XREFs of ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x180280250
 * Callers:
 *     ??_ECTryHarderItem@@O7EAAPEAXI@Z @ 0x180280200 (--_ECTryHarderItem@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1802800F8 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItem *__fastcall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
