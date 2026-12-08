/*
 * XREFs of ??$ndisAzTelemetryOidDelivered@U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ?GetRequestFlags@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestSwitchID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     ?GetRequestVPortID@@YAKPEBU_NDIS_OID_REQUEST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall ndisAzTelemetryOidDelivered<_NDIS_MINIPORT_BLOCK>(__int64 a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned int v2; // r9d
  int v4; // eax
  NDIS_OID Oid; // edx
  char v6; // cl
  unsigned int v7; // eax
  unsigned __int64 i; // rax
  int v9; // ecx
  const struct _NDIS_OID_REQUEST *v10; // r8
  __int64 v11; // r10
  int v12; // r11d
  const struct _NDIS_OID_REQUEST *v13; // rcx
  const struct _NDIS_OID_REQUEST *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // r9
  int RequestVPortID; // [rsp+60h] [rbp-28h] BYREF
  int RequestSwitchID; // [rsp+64h] [rbp-24h] BYREF
  int v21; // [rsp+68h] [rbp-20h] BYREF
  int v22; // [rsp+6Ch] [rbp-1Ch] BYREF
  unsigned __int16 *v23; // [rsp+70h] [rbp-18h] BYREF
  __int64 v24; // [rsp+78h] [rbp-10h] BYREF
  int v25; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+20h] BYREF

  v2 = dword_1401227B0;
  if ( (unsigned int)dword_1401227B0 <= 4 )
  {
    return;
  }
  if ( (qword_1401227C0 & 0x400) == 0 )
  {
    return;
  }
  if ( (qword_1401227C8 & 0x400) != qword_1401227C8 )
  {
    return;
  }
  v4 = *(_DWORD *)&a2->NdisReserved[16] & 0x30000000;
  if ( v4 == 0x10000000 )
  {
    return;
  }
  if ( v4 )
  {
    if ( v4 != 0x20000000 )
    {
      return;
    }
    goto LABEL_22;
  }
  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  if ( (ndisAzOidTelemetryFilter & 1) != 0 && Ndis::BindEngine::s_NumBindOperationsInProgress )
  {
LABEL_7:
    v6 = 1;
    v7 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x20000000;
  }
  else
  {
    if ( (ndisAzOidTelemetryFilter & 2) != 0 )
    {
      for ( i = 0LL; i < 0x40; i += 4LL )
      {
        v9 = *(_DWORD *)((char *)&ndisAzOidTelemetryList + i);
        if ( !v9 )
        {
          break;
        }
        if ( v9 == Oid )
        {
          goto LABEL_7;
        }
      }
    }
    v6 = 0;
    v7 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x10000000;
  }
  *(_DWORD *)&a2->NdisReserved[16] = v7;
  if ( v6 )
  {
    v2 = dword_1401227B0;
LABEL_22:
    if ( v2 > 4 && tlgKeywordOn((__int64)&dword_1401227B0, 1024LL) )
    {
      v23 = *(unsigned __int16 **)(v11 + 3856);
      v25 = v12;
      LODWORD(v26) = GetRequestFlags(v10);
      RequestVPortID = GetRequestVPortID(v13);
      RequestSwitchID = GetRequestSwitchID(v14);
      v21 = *(_DWORD *)(v15 + 32);
      v22 = *(_DWORD *)(v15 + 4);
      v24 = v16 + 4008;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
        v17,
        (unsigned __int8 *)&unk_14010A545,
        (const GUID *)(v15 + 168),
        v18,
        &v24,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&RequestSwitchID,
        (__int64)&RequestVPortID,
        (__int64)&v26,
        (__int64)&v25,
        &v23);
    }
  }
}
