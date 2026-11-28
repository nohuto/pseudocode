/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$13 @ 0x180283423
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ @ 0x18015633C (--1CopilotHWKeyNotificationItem@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 576) = *(_QWORD *)(a2 + 96) + 592LL;
  SystemSettings::DataModel::CopilotHWKeyNotificationItem::~CopilotHWKeyNotificationItem(*(volatile signed __int32 ***)(a2 + 576));
}
