/*
 * XREFs of ?GetCredentialContext@CGlobalStore@@QEAAPEBGW4CredentialContextType@1@@Z
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::GetCredentialContext(__int64 a1, int a2)
{
  if ( a2 )
  {
    return *(_QWORD *)(a1 + 128);
  }
  else
  {
    return *(_QWORD *)(a1 + 120);
  }
}
