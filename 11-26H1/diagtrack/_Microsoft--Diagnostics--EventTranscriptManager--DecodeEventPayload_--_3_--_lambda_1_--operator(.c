/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_3_::_lambda_1_::operator() @ 0x18031F8D4
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_3_::_lambda_1___ @ 0x1801F6488 (wil--details--lambda_call__Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x180360A94 (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_3_::_lambda_1_::operator()(
        __int64 *a1)
{
  __int64 result; // rax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(*a1 + 2096) = 1;
  result = *a1;
  v3 = *(Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)(*a1 + 2088);
  if ( v3 )
  {
    v4 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6BC,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    result = *a1;
    *(_QWORD *)(*a1 + 2088) = 0LL;
  }
  return result;
}
