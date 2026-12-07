/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_ResumeCoro$1_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned__ResumeCoro_1_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 208) + 144LL;
  winrt::hstring::~hstring(*(volatile signed __int32 ***)(a2 + 112));
}
