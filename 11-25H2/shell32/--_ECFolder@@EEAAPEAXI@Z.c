/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z @ 0x1801D311C
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z @ 0x180561BF0 (--_ECFolder@@GCI@EAAPEAXI@Z.c)
 *     ??_ECFolder@@GFA@EAAPEAXI@Z @ 0x180561C00 (--_ECFolder@@GFA@EAAPEAXI@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180562C70 (-Release@CFolder@@UEAAKXZ.c)
 * Callees:
 *     ??1CFolder@@EEAA@XZ @ 0x1802178DC (--1CFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
