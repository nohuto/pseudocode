/*
 * XREFs of _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$14
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 */

__int64 __fastcall UnderlayInstance::TryShowAsync__ResumeCoro_1_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 408) = *(_QWORD *)(a2 + 56) + 912LL;
  return winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(*(_QWORD ***)(a2 + 408));
}
