/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z @ 0x1801D8C90
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z @ 0x180551630 (--_ECFolder@@GCI@EAAPEAXI@Z.c)
 *     ??_ECFolder@@GFA@EAAPEAXI@Z @ 0x180551640 (--_ECFolder@@GFA@EAAPEAXI@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805526B0 (-Release@CFolder@@UEAAKXZ.c)
 * Callees:
 *     ??1CFolder@@EEAA@XZ @ 0x18021A5DC (--1CFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
