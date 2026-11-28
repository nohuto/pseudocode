/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x1801C5E00
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1801C49A4 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1805A34DC (-Delete@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??1DesktopData@@QEAA@XZ @ 0x1801C5E2C (--1DesktopData@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
