/*
 * XREFs of ??_EFullscreenCXHExperienceManagerBase@@MEAAPEAXI@Z
 * Callers:
 *     ??_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

FullscreenCXHExperienceManagerBase *__fastcall FullscreenCXHExperienceManagerBase::`vector deleting destructor'(
        FullscreenCXHExperienceManagerBase *this,
        char a2)
{
  FullscreenCXHExperienceManagerBase::~FullscreenCXHExperienceManagerBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x150);
  }
  return this;
}
