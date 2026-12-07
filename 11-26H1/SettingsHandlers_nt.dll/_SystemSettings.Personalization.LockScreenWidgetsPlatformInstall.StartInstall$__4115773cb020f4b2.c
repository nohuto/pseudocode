/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$33
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_33(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 264) = *(_QWORD *)(a2 + 48) + 1016LL;
  SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(*(volatile signed __int32 ***)(a2 + 264));
}
