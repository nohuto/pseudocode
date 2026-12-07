/*
 * XREFs of ??_EISlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::ISlideshowSingleton *__fastcall SystemSettings::Personalization::ISlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::ISlideshowSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
