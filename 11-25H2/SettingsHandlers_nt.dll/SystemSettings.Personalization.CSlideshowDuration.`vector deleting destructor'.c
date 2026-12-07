/*
 * XREFs of ??_ECSlideshowDuration@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowDuration@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int64 **__fastcall SystemSettings::Personalization::CSlideshowDuration::`vector deleting destructor'(
        volatile signed __int64 **this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowDuration::~CSlideshowDuration(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
