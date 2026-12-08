/*
 * XREFs of ?TransferCredentialContextToTarget@CGlobalStore@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     WPP_SF_S
 */

void __fastcall CGlobalStore::TransferCredentialContextToTarget(CGlobalStore *this)
{
  const char *v1; // r9
  __int64 v3; // rax

  v1 = (const char *)*((_QWORD *)this + 15);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v1);
    }
    CGlobalStore::FreeCredentialContext((__int64)this, 1);
    v3 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = v3;
  }
}
