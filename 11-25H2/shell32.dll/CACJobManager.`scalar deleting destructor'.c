/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ
 * Callees:
 *     ??1CACJobManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
