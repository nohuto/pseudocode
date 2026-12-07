/*
 * XREFs of ??$TraceLoggingWriteOidRequestReturnedActivity@$0A@U_NDIS_OPEN_BLOCK@@@@YAXPEBU_NDIS_OPEN_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ?GetRequestFlags@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSwitchID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestVPortID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall TraceLoggingWriteOidRequestReturnedActivity<0,_NDIS_OPEN_BLOCK>(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  const struct _NDIS_OID_REQUEST *v4; // rcx
  const struct _NDIS_OID_REQUEST *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int RequestVPortID; // [rsp+60h] [rbp-28h] BYREF
  int RequestSwitchID; // [rsp+64h] [rbp-24h] BYREF
  int v11; // [rsp+68h] [rbp-20h] BYREF
  int v12; // [rsp+6Ch] [rbp-1Ch] BYREF
  unsigned __int16 *v13; // [rsp+70h] [rbp-18h] BYREF
  __int64 v14; // [rsp+78h] [rbp-10h] BYREF
  int v15; // [rsp+A0h] [rbp+18h] BYREF
  int RequestFlags; // [rsp+A8h] [rbp+20h] BYREF

  if ( (unsigned int)dword_14011F7B0 > 4 && tlgKeywordOn((__int64)&dword_14011F7B0, 1024LL, a2, a1) )
  {
    v13 = (unsigned __int16 *)(*(_QWORD *)(v3 + 24) + 72LL);
    v15 = *(_DWORD *)(v2 + 88);
    RequestFlags = GetRequestFlags((const struct _NDIS_OID_REQUEST *)v2);
    RequestVPortID = GetRequestVPortID(v4);
    RequestSwitchID = GetRequestSwitchID(v5);
    v11 = *(_DWORD *)(v6 + 32);
    v12 = *(_DWORD *)(v6 + 4);
    v14 = *(_QWORD *)(v7 + 16) + 4008LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
      v8,
      byte_140107EC5,
      (const GUID *)(v6 + 168),
      v7,
      &v14,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&RequestSwitchID,
      (__int64)&RequestVPortID,
      (__int64)&RequestFlags,
      (__int64)&v15,
      &v13);
  }
}
