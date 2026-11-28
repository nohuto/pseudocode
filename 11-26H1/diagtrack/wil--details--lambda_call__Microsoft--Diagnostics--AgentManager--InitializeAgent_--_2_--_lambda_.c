/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AgentManager::InitializeAgent_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentManager::InitializeAgent_::_2_::_lambda_1___ @ 0x1802774E8
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::InitializeAgent_::_1_::dtor$2 @ 0x1803813E2 (_Microsoft--Diagnostics--AgentManager--InitializeAgent_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180278DE0 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AgentManager::InitializeAgent_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentManager::InitializeAgent_::_2_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Microsoft::Diagnostics::AgentManager::RemoveAgent(
      *(Microsoft::Diagnostics::AgentManager **)a1,
      ***(_QWORD ***)(a1 + 8),
      -2147467259);
  }
}
