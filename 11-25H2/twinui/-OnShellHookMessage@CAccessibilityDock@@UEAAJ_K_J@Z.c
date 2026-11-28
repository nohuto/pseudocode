/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x180091520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801225D0 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 */

__int64 __fastcall CAccessibilityDock::OnShellHookMessage(CAccessibilityDock *this, __int64 a2, __int64 a3)
{
  if ( *((_QWORD *)this + 4) && a3 == *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 112));
  }
  return 0LL;
}
