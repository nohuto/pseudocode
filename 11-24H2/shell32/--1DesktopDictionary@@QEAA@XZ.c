/*
 * XREFs of ??1DesktopDictionary@@QEAA@XZ @ 0x1804662A0
 * Callers:
 *     ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x1804662D0 (--1DesktopIconLayoutDataModel@@QEAA@XZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1801C49A4 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 */

void __fastcall DesktopDictionary::~DesktopDictionary(DesktopDictionary *this, unsigned int a2)
{
  *(_QWORD *)this = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((__int64)this + 48, a2);
  IconNameTable::~IconNameTable((DesktopDictionary *)((char *)this + 8));
}
