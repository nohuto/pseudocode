/*
 * XREFs of ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x180360A94
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18003279C (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E2720 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_3_::_lambda_1_::operator() @ 0x18031F8D4 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_3_--_lambda_1_--operator(.c)
 *     ??1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180360748 (--1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z @ 0x1801A4EB8 (--$-9V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180360BA0 (-Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(HANDLE *this)
{
  int v2; // eax
  HANDLE *v3; // rbx
  const char *v4; // r9
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Unbind((Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBF,
      (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
      (const char *)(unsigned int)v2);
  if ( this[1] )
  {
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(this + 1);
    this[1] = 0LL;
  }
  v3 = this + 2;
  if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(this + 2) )
  {
    if ( !(unsigned int)DeleteIsolationContainer(
                          Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostBinaryPath,
                          Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostIsolationContainerName,
                          Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostIsolationContainerName) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xD1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        v4);
    if ( WaitForSingleObject(*v3, 0x3E8u) == 258 && !TerminateProcess(*v3, 1u) )
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xD5,
                 (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
                 v5);
      *v3 = 0LL;
      return result;
    }
    *v3 = 0LL;
  }
  return 0LL;
}
