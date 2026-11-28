/*
 * XREFs of ?v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029C7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x18029C004 (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ.c)
 */

LRESULT __fastcall ComponentUIHostedActivationManager::v_WndProc(
        ComponentUIHostedActivationManager *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v9; // rdi

  v9 = 0LL;
  if ( a3 != RegisterWindowMessageW(L"CoreWindowFirstActivated") )
    return DefWindowProcW(a2, a3, a4, lParam);
  *((_BYTE *)this + 77) = 1;
  ComponentUIHostedActivationManager::MaybeFireAppReady((ComponentUIHostedActivationManager *)((char *)this - 144));
  return v9;
}
