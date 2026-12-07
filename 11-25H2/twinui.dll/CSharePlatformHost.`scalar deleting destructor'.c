/*
 * XREFs of ??_GCSharePlatformHost@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSharePlatformHost@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CSharePlatformHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSharePlatformHost *__fastcall CSharePlatformHost::`scalar deleting destructor'(CSharePlatformHost *this, char a2)
{
  CSharePlatformHost::~CSharePlatformHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
