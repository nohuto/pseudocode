/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_2_::_lambda_1___ @ 0x1802BD514
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::dtor$0 @ 0x180375900 (_Microsoft--Diagnostics--ETWConsumer--SwitchSessionToLogFile_--_1_--dtor$0.c)
 * Callees:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802DD2EC (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

bool __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_2_::_lambda_1___(
        _BYTE *a1)
{
  bool result; // al

  if ( a1[8] )
  {
    a1[8] = 0;
    return Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)a1 + 520LL));
  }
  return result;
}
