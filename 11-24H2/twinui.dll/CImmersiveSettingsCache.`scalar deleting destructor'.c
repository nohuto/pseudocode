/*
 * XREFs of ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveSettingsCache@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::`scalar deleting destructor'(
        CImmersiveSettingsCache *this,
        char a2)
{
  CImmersiveSettingsCache::~CImmersiveSettingsCache(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x150);
  }
  return this;
}
