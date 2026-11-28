/*
 * XREFs of ??_ECNetAssocList@@UEAAPEAXI@Z @ 0x180480D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocListBase@@MEAA@XZ @ 0x1801DCBA4 (--1CAssocListBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CNetAssocList *__fastcall CNetAssocList::`vector deleting destructor'(CNetAssocList *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x360);
  return this;
}
