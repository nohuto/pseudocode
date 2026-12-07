/*
 * XREFs of ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z
 * Callers:
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 * Callees:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 */

_QWORD *__fastcall winrt::try_get_activation_factory<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  const wchar_t *v6; // [rsp+38h] [rbp-10h]

  if ( aWindowsUiCompo_0[33] )
  {
    abort();
  }
  v5[0] = 1;
  v6 = L"Windows.UI.Composition.Compositor";
  v5[1] = 33;
  v4 = v5;
  winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(a1, (__int64 *)&v4, a2);
  return a1;
}
