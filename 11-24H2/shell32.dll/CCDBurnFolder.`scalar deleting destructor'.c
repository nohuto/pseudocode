/*
 * XREFs of ??_GCCDBurnFolder@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CMergedFolder@@UEAAKXZ
 * Callees:
 *     ??1CCDBurnFolder@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCDBurnFolder *__fastcall CCDBurnFolder::`scalar deleting destructor'(CCDBurnFolder *this, char a2)
{
  CCDBurnFolder::~CCDBurnFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  }
  return this;
}
