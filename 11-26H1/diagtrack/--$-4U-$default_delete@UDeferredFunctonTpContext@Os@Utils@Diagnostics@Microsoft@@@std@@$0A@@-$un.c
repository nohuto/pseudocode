/*
 * XREFs of ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D004
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator() @ 0x18013D054 (_Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator().c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18013D1C8 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x18013C100 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 */

Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **__fastcall std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **a1,
        Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **a2)
{
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v2; // rax
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()((__int64)a1, v4);
  return a1;
}
