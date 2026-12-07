/*
 * XREFs of ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 */

__int64 __fastcall CKeyboardOcclusionMitigation::OnShellHookMessage(
        CKeyboardOcclusionMitigation *this,
        __int64 a2,
        CallerIdentity *a3)
{
  if ( a2 == 23 || a2 == 19 )
  {
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)((char *)this - 64), a3);
  }
  return 0LL;
}
