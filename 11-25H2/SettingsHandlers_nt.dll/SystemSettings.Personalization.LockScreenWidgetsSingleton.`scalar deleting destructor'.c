/*
 * XREFs of ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int32 **__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
