/*
 * XREFs of ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z
 * Callers:
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     SetUserDesktopSecurity
 */

__int64 __fastcall CSession::SetUserDesktopSecurity(__int64 a1, int a2, void *a3)
{
  int v3; // edx
  void *v5; // rcx

  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      return 87LL;
    }
    v5 = *(void **)(a1 + 120);
  }
  else
  {
    v5 = *(void **)(a1 + 136);
  }
  return SetUserDesktopSecurity(v5, a3);
}
