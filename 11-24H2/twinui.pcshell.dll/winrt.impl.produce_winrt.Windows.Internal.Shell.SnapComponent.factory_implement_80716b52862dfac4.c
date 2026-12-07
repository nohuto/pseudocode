/*
 * XREFs of ?add_ResetNotificationBoundary@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIDesktopSnapLayoutManagerStatics@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_agile_delegate@UResetNotificationBoundaryHandler@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUResetNotificationBoundaryHandler@SnapComponent@Shell@Internal@Windows@1@AEBU234561@@Z
 *     ?add_agile@?$event@UResetNotificationBoundaryHandler@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAA?AUevent_token@2@UResetNotificationBoundaryHandler@SnapComponent@Shell@Internal@Windows@2@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics>::add_ResetNotificationBoundary(
        winrt::impl::implements_delegate_base *a1,
        IUnknown *a2,
        _QWORD *a3)
{
  winrt::impl::implements_delegate_base **v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v7; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v8; // [rsp+38h] [rbp+10h] BYREF
  PVOID v9; // [rsp+48h] [rbp+20h] BYREF

  v8 = a2;
  v7 = a1;
  v4 = winrt::impl::make_agile_delegate<winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler>(
         &v7,
         &v8);
  try
  {
    winrt::event<winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler>::add_agile(
      v5,
      &v9,
      v4);
    *a3 = v9;
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v7);
  }
  return result;
}
