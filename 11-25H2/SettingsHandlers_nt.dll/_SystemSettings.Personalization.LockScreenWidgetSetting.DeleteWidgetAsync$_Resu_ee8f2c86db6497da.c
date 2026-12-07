/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$23
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::dtor_23(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 232) = *(_QWORD *)(a2 + 40) + 336LL;
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(*(volatile signed __int32 ***)(a2 + 232));
}
