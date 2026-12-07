/*
 * XREFs of ??4?$com_ptr@ULightDismissWatcher@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?StopWatchingLightDismisses@UnderlayInstance@@AEAAXXZ
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

_QWORD **__fastcall winrt::com_ptr<LightDismissWatcher>::operator=(_QWORD **a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref(a1);
    }
    v4 = (_QWORD *)*a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
