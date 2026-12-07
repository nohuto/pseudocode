/*
 * XREFs of _KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 */

void __fastcall KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__ResumeCoro_1_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 128) = *(_QWORD *)(a2 + 208) + 112LL;
  winrt::impl::signal_awaiter::~signal_awaiter(*(_TP_WAIT ***)(a2 + 128));
}
