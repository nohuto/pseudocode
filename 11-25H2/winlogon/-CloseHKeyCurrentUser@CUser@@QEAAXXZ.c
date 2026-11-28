/*
 * XREFs of ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140044F28
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ABA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400570F0 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::CloseHKeyCurrentUser(CUser *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 29);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 29) = 0LL;
  }
}
