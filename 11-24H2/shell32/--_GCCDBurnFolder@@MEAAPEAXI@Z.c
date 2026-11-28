/*
 * XREFs of ??_GCCDBurnFolder@@MEAAPEAXI@Z @ 0x180123A90
 * Callers:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x180123900 (-Release@CMergedFolder@@UEAAKXZ.c)
 * Callees:
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x180123ACC (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCDBurnFolder *__fastcall CCDBurnFolder::`scalar deleting destructor'(CCDBurnFolder *this, char a2)
{
  CCDBurnFolder::~CCDBurnFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
