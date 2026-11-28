/*
 * XREFs of ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x18042AB00
 * Callers:
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1801D17B0 (-Release@COpenFileLocationMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1COpenFileLocationMenu@@EEAA@XZ @ 0x1801D301C (--1COpenFileLocationMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COpenFileLocationMenu *__fastcall COpenFileLocationMenu::`scalar deleting destructor'(
        COpenFileLocationMenu *this,
        char a2)
{
  COpenFileLocationMenu::~COpenFileLocationMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
