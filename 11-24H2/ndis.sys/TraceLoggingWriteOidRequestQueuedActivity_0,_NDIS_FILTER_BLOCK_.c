/*
 * XREFs of ??$TraceLoggingWriteOidRequestQueuedActivity@$0A@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisFQueueOidRequest@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@5@Z
 *     ?GetRequestFlags@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSourceInstanceName@@YAPEBU_UNICODE_STRING@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSwitchID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestVPortID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall TraceLoggingWriteOidRequestQueuedActivity<0,_NDIS_FILTER_BLOCK>(__int64 a1, __int64 a2, __int64 a3)
{
  const struct _NDIS_OID_REQUEST *v3; // r9
  __int64 v4; // r10
  __int64 v5; // r9
  const struct _NDIS_OID_REQUEST *v6; // rcx
  const struct _NDIS_OID_REQUEST *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rcx
  int RequestVPortID; // [rsp+70h] [rbp-38h] BYREF
  int RequestSwitchID; // [rsp+74h] [rbp-34h] BYREF
  int v13; // [rsp+78h] [rbp-30h] BYREF
  int v14; // [rsp+7Ch] [rbp-2Ch] BYREF
  unsigned __int16 *v15; // [rsp+80h] [rbp-28h] BYREF
  const struct _UNICODE_STRING *RequestSourceInstanceName; // [rsp+88h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+90h] [rbp-18h] BYREF
  int v18; // [rsp+C0h] [rbp+18h] BYREF
  int RequestFlags; // [rsp+C8h] [rbp+20h] BYREF

  if ( (unsigned int)dword_14011F7B0 > 4 && tlgKeywordOn((__int64)&dword_14011F7B0, 1024LL, a3, a2) )
  {
    v15 = *(unsigned __int16 **)(v4 + 48);
    RequestSourceInstanceName = GetRequestSourceInstanceName(v3);
    v18 = *(_DWORD *)(v5 + 88);
    RequestFlags = GetRequestFlags((const struct _NDIS_OID_REQUEST *)v5);
    RequestVPortID = GetRequestVPortID(v6);
    RequestSwitchID = GetRequestSwitchID(v7);
    v13 = *(_DWORD *)(v8 + 32);
    v14 = *(_DWORD *)(v8 + 4);
    v17[0] = *(_QWORD *)(v9 + 32) + 4008LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>>(
      v10,
      byte_140107FA5,
      (const GUID *)(v8 + 168),
      v8,
      v17,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&RequestSwitchID,
      (__int64)&RequestVPortID,
      (__int64)&RequestFlags,
      (__int64)&v18,
      (unsigned __int16 **)&RequestSourceInstanceName,
      &v15);
  }
}
