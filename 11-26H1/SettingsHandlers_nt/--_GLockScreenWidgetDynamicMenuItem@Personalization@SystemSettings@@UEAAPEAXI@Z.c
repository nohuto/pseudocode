/*
 * XREFs of ??_GLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157960
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180155C08 (--1LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAA@XZ.c)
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
