/*
 * XREFs of ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x180248C90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x18036A6C8 (--1CXElementModuleInner@@MEAA@XZ.c)
 */

CXElementModuleInner *__fastcall CXElementModuleInner::`scalar deleting destructor'(
        CXElementModuleInner *this,
        char a2)
{
  CXElementModuleInner::~CXElementModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
