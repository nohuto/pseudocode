/*
 * XREFs of ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180301C30
 * Callers:
 *     ?CancelFetchOperations@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX@Z @ 0x18023B6F0 (-CancelFetchOperations@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX@Z.c)
 *     ?CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x18023BA00 (-CloseDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180306BE0 (-InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030B1B0 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F3,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v3);
  }
  v4 = ApiAvailable;
  if ( ApiAvailable >= 0 )
    return !Microsoft::Diagnostics::EventTranscriptManager::InterruptDbReadApiConnection(this);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4EC,
    (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)ApiAvailable);
  return v4;
}
