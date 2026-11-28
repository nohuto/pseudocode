/*
 * XREFs of _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1 @ 0x18060A594
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1800DD81C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 48) + 24LL;
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(*(__int64 **)(a2 + 72));
}
