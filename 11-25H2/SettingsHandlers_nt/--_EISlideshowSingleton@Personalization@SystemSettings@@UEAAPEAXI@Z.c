/*
 * XREFs of ??_EISlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801F4F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ISlideshowSingleton *__fastcall SystemSettings::Personalization::ISlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::ISlideshowSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
