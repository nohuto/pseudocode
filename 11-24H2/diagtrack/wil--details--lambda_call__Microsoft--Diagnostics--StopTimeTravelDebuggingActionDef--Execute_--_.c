/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_3_::_lambda_1___ @ 0x18031C194
 * Callers:
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::dtor$10 @ 0x18037CA1E (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--Execute_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$6 @ 0x18037CAE4 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$6.c)
 * Callees:
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AC550 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_3_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::TimeTravelDebuggingManager::FreeSlot(*(Microsoft::Diagnostics::TimeTravelDebuggingManager **)a1);
  }
}
