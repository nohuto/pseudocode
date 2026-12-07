/*
 * XREFs of ?get_OccludingViewRect@?$produce@UInputViewOptions@KeyboardHosting@@UIViewOptions@2Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAURect@Foundation@Windows@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>::get_OccludingViewRect(
        __int64 a1,
        __m128i *a2)
{
  __int64 v2; // rax

  v2 = a1 + 24;
  if ( !a1 )
  {
    v2 = 40LL;
  }
  *a2 = _mm_loadu_si128((const __m128i *)v2);
  return 0LL;
}
