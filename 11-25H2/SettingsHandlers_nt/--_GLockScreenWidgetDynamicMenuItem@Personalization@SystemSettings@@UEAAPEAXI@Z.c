/*
 * XREFs of ??_GLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAA@XZ @ 0x1801AD854 (--1LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *__fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::~LockScreenWidgetDynamicMenuItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
