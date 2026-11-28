/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1804B4390
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1801D7560 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CACJobManager@@UEAA@XZ @ 0x1804B42C4 (--1CACJobManager@@UEAA@XZ.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
