/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::Agent::OnConnectionEstablished_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Agent::OnConnectionEstablished_::_2_::_lambda_1___ @ 0x18026BCC8
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnConnectionEstablished_::_1_::dtor$0 @ 0x180380B1E (_Microsoft--Diagnostics--Agent--OnConnectionEstablished_--_1_--dtor$0.c)
 * Callees:
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18026EDE0 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::Agent::OnConnectionEstablished_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Agent::OnConnectionEstablished_::_2_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::Agent::SignalReset(*(Microsoft::Diagnostics::Agent **)a1, 0);
  }
}
