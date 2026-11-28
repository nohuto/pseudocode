/*
 * XREFs of ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x14003D4E0
 * Callers:
 *     ?TransferCredentialContextToTarget@CGlobalStore@@QEAAXXZ @ 0x140042F7C (-TransferCredentialContextToTarget@CGlobalStore@@QEAAXXZ.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400494F0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050540 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140065AF4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140075394 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A300 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140083F00 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 */

BOOL __fastcall CGlobalStore::FreeCredentialContext(__int64 a1, int a2)
{
  void **v2; // rbx
  const char *v3; // r9
  CUser *v4; // rcx
  unsigned __int16 v5; // dx
  BOOL result; // eax

  if ( !a2 )
  {
    v2 = (void **)(a1 + 120);
    v3 = *(const char **)(a1 + 120);
    if ( !v3 )
      return result;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_10:
      result = UHHeapFree(v2);
      *v2 = 0LL;
      return result;
    }
    v5 = 26;
LABEL_9:
    WPP_SF_S(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v3);
    goto LABEL_10;
  }
  v2 = (void **)(a1 + 128);
  v3 = *(const char **)(a1 + 128);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_10;
    }
    v5 = 27;
    goto LABEL_9;
  }
  return result;
}
