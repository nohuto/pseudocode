/*
 * XREFs of ?ActiveZBandChangedForMonitor@Notification@LightDismissWatcher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$weak_ref@ULightDismissWatcher@@@winrt@@QEBA@XZ
 *     ?OnForegroundChanged@LightDismissWatcher@@AEAAJI@Z
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall LightDismissWatcher::Notification::ActiveZBandChangedForMonitor(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  LightDismissWatcher *v6; // [rsp+30h] [rbp+8h] BYREF

  winrt::weak_ref<LightDismissWatcher>::get((__int64 *)(a1 + 48), (struct IUnknown *)&v6);
  if ( !v6 )
  {
    return 0LL;
  }
  v4 = LightDismissWatcher::OnForegroundChanged((RTL_SRWLOCK *)v6, a3);
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)&v6);
  return v4;
}
