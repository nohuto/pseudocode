/*
 * XREFs of ?TraceLoggingAutoRotationStateEvent@@YAXXZ
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     QueryAutoRotationState
 */

void __fastcall TraceLoggingAutoRotationStateEvent(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int AutoRotationState; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1) + 53584);
  if ( v2 )
  {
    v1 = *(_DWORD *)(v2 + 16);
  }
  if ( (unsigned int)dword_1403BEC98 > 5
    && (qword_1403BECA8 & 0x400000000000LL) != 0
    && (qword_1403BECB0 & 0x400000000000LL) == qword_1403BECB0 )
  {
    AutoRotationState = QueryAutoRotationState(v2);
    v6 = v1;
    v7 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC98,
      byte_14038B624,
      v3,
      v4,
      (__int64)&v7,
      (__int64)&v6,
      (__int64)&AutoRotationState);
  }
}
