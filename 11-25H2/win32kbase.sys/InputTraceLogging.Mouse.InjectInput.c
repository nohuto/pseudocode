/*
 * XREFs of ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 * Callers:
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     NtMITSynthesizeMouseInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?InjectionSourceToString@InputTraceLogging@@CAPEBDW4InjectionSource@Mouse@1@@Z
 */

void __fastcall InputTraceLogging::Mouse::InjectInput(int a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  const char *v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1402ADF38 > 4 && (qword_1402ADF48 & 0x40) != 0 && (qword_1402ADF50 & 0x40) == qword_1402ADF50 )
  {
    v4 = InputTraceLogging::InjectionSourceToString(a1);
    v5 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1402ADF38,
      byte_14028676F,
      v2,
      v3,
      (__int64)&v5,
      (void **)&v4);
  }
}
