/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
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
