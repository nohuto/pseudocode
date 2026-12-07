/*
 * XREFs of ?ShouldEscapeProximity@@YAEXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@554@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall ShouldEscapeProximity(__int64 a1, __int64 a2)
{
  char v2; // si
  unsigned __int64 v3; // rbx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v17; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  char v19; // [rsp+90h] [rbp+30h] BYREF
  __int64 v20; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+48h] BYREF

  v2 = 0;
  v3 = -1LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 584);
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 568) != -1LL )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart <= *(_QWORD *)(W32GetUserSessionState(v8, v7) + 568) )
    {
      LODWORD(v20) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 844);
    }
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(W32GetUserSessionState(v10, v9) + 568);
    if ( v3 < 0x1C9C380 )
    {
      v2 = 1;
      v11 = W32GetUserSessionState(v8, v7);
      ++*(_DWORD *)(v11 + 580);
    }
  }
  if ( (unsigned int)dword_1402ADE90 > 5 && tlgKeywordOn((__int64)&dword_1402ADE90, 0x400000000000LL) )
  {
    v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v21 = *(_DWORD *)(W32GetUserSessionState(v8, v7) + 580);
    v22 = *(_DWORD *)(W32GetUserSessionState(v21, v12) + 576);
    v17 = *(_DWORD *)(W32GetUserSessionState(v22, v13) + 584);
    v18 = v3;
    v19 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v17,
      byte_140285FA2,
      v14,
      v15,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
  *(_QWORD *)(W32GetUserSessionState(v8, v7) + 568) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return v2;
}
