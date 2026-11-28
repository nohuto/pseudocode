/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1802C6B30
 * Callers:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1801391C0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x1802C6AA0 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180167EF4 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4C0);
  return this;
}
