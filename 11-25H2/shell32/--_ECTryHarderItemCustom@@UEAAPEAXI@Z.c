/*
 * XREFs of ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x1802802C8
 * Callers:
 *     ??_ECTryHarderItemCustom@@W7EAAPEAXI@Z @ 0x180280220 (--_ECTryHarderItemCustom@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1802800F8 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemCustom *__fastcall CTryHarderItemCustom::`vector deleting destructor'(
        CTryHarderItemCustom *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
