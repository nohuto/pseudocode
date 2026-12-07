/*
 * XREFs of _Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 48));
}
