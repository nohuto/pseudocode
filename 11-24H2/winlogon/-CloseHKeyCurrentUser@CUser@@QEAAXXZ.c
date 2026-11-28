/*
 * XREFs of ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140044C98
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A920 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140056E70 (-CleanUp@CUser@@AEAAXXZ.c)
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
