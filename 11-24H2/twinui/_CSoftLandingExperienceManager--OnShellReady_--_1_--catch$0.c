/*
 * XREFs of _CSoftLandingExperienceManager::OnShellReady_::_1_::catch$0 @ 0x1803B9F94
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020D47C (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnShellReady_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = *winrt::to_hresult((_DWORD *)(a2 + 48));
  return 0LL;
}
