/*
 * XREFs of ??_ECAssocListBase@@MEAAPEAXI@Z @ 0x18048C460
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocListBase@@MEAA@XZ @ 0x1801D7404 (--1CAssocListBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAssocListBase *__fastcall CAssocListBase::`vector deleting destructor'(CAssocListBase *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
