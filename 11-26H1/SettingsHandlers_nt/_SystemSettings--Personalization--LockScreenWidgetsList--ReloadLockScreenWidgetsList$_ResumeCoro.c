/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$0 @ 0x180283525
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1800DD260 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 200) = *(_QWORD *)(a2 + 88) + 16LL;
  winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 200));
}
