/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$23 @ 0x1802DACB6
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ADFB4 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::dtor_23(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 232) = *(_QWORD *)(a2 + 40) + 336LL;
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(*(void ***)(a2 + 232));
}
