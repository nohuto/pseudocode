/*
 * XREFs of ?get_VerticalMovementSupported@?$produce@UInputViewOptions@KeyboardHosting@@UIViewOptions@2Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>::get_VerticalMovementSupported(
        __int64 a1,
        _BYTE *a2)
{
  __int64 v2; // rax

  v2 = a1 + 9;
  if ( !a1 )
  {
    v2 = 25LL;
  }
  *a2 = *(_BYTE *)v2;
  return 0LL;
}
