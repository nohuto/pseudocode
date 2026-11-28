/*
 * XREFs of ?GetCredentialContext@CGlobalStore@@QEAAPEBGW4CredentialContextType@1@@Z @ 0x1400412EC
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047810 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400494F0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A300 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::GetCredentialContext(__int64 a1, int a2)
{
  if ( a2 )
    return *(_QWORD *)(a1 + 128);
  else
    return *(_QWORD *)(a1 + 120);
}
