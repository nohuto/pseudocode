/*
 * XREFs of ?StartActivity@MeetAndChatManagerOperation@MeetAndChatTelemetry@@QEAAXW4MeetAndChatManagerOperationKind@2@AEBVCorrelationVector@@@Z
 * Callers:
 *     ?CloseNoLock@WindowRegistration@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?LockExclusive@?$ActivityBase@VNotificationCenterLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@MeetAndChatTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 */

void __fastcall MeetAndChatTelemetry::MeetAndChatManagerOperation::StartActivity(
        __int64 a1,
        char a2,
        volatile signed __int64 **a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  const struct _tlgProvider_t *v9; // rdi
  volatile signed __int64 *v10; // rcx
  DWORD CurrentThreadId; // eax
  const GUID *v12; // rax
  _BYTE v13[8]; // [rsp+40h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-71h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp-69h] BYREF
  __int64 v16; // [rsp+58h] [rbp-61h] BYREF
  char v17[144]; // [rsp+60h] [rbp-59h] BYREF

  wil::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v6 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)MeetAndChatTelemetryLogging::Provider(v7) <= 5u )
  {
    *(_OWORD *)(v6 + 8) = 0LL;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  }
  v8 = SRWLock;
  *(_DWORD *)v6 = 1;
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  v9 = MeetAndChatTelemetryLogging::Provider((__int64)v8);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a3;
    v13[0] = a2;
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v10,
      _InterlockedExchangeAdd64(v10 + 17, 0LL),
      v17);
    v15 = (const wchar_t *)v17;
    CurrentThreadId = GetCurrentThreadId();
    v16 = 0LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v12 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
      (__int64)v9,
      byte_18089D2A8,
      (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
      v12,
      (__int64)&v16,
      (__int64)&SRWLock,
      &v15,
      (__int64)v13);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  }
}
