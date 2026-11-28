/*
 * XREFs of ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z @ 0x1801A4240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x1801A41F4 (--1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ.c)
 */

volatile signed __int32 **__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
