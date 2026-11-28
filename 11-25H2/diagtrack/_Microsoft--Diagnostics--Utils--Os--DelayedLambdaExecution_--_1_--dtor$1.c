/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor$1 @ 0x18035CD29
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801987A0 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(*(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext ***)(a2 + 48));
  }
}
