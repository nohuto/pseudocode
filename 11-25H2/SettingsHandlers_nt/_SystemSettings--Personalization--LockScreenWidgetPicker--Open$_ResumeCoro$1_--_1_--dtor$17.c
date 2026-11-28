/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$17 @ 0x1802DCCC1
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ADFB4 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::dtor_17(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 280) = *(_QWORD *)(a2 + 96) + 648LL;
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(*(void ***)(a2 + 280));
}
