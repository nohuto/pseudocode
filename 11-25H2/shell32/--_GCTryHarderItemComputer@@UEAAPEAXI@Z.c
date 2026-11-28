/*
 * XREFs of ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x18028028C
 * Callers:
 *     ??_ECTryHarderItemFolderID@@W7EAAPEAXI@Z @ 0x180280210 (--_ECTryHarderItemFolderID@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1802800F8 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemComputer *__fastcall CTryHarderItemComputer::`scalar deleting destructor'(
        CTryHarderItemComputer *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
