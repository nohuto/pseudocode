/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 224) = *(_QWORD *)(a2 + 96) + 128LL;
  PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::~LockScreenUserPinnedWidget(*(volatile signed __int32 ***)(a2 + 224));
}
