/*
 * XREFs of ?TransferCredentialContextToTarget@CGlobalStore@@QEAAXXZ @ 0x140042CDC
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400502C0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x14003D230 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 */

void __fastcall CGlobalStore::TransferCredentialContextToTarget(CGlobalStore *this)
{
  const char *v1; // r9
  __int64 v3; // rax

  v1 = (const char *)*((_QWORD *)this + 15);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        v1);
    }
    CGlobalStore::FreeCredentialContext((__int64)this, 1);
    v3 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = v3;
  }
}
