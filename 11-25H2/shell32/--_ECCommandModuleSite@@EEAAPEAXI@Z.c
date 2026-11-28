/*
 * XREFs of ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1801DD5E0
 * Callers:
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x18018F550 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 * Callees:
 *     ??1CCommandModuleSite@@EEAA@XZ @ 0x180226E54 (--1CCommandModuleSite@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandModuleSite *__fastcall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  CCommandModuleSite::~CCommandModuleSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
