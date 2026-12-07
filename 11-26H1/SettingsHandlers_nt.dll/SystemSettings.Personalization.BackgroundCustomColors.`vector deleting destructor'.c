/*
 * XREFs of ??_EBackgroundCustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundCustomColors@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::BackgroundCustomColors::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundCustomColors::~BackgroundCustomColors(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
