/*
 * XREFs of ?NdisTraceLoggingRareFilterPath@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4NdisTLFilterEvent@@H@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisRestartFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@43@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NdisTraceLoggingRareFilterPath(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // r10d
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // r8d
  int v9; // r10d
  int v10; // [rsp+40h] [rbp-29h] BYREF
  int v11; // [rsp+44h] [rbp-25h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  __int16 v13; // [rsp+50h] [rbp-19h]
  __int64 v14; // [rsp+58h] [rbp-11h] BYREF
  __int16 v15; // [rsp+60h] [rbp-9h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp+7h] BYREF
  int *v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+98h] [rbp+2Fh]
  int v19; // [rsp+9Ch] [rbp+33h]
  int *v20; // [rsp+A0h] [rbp+37h]
  int v21; // [rsp+A8h] [rbp+3Fh]
  int v22; // [rsp+ACh] [rbp+43h]

  if ( a1 )
  {
    if ( (unsigned int)dword_14011F7E8 > 5 && tlgKeywordOn((__int64)&dword_14011F7E8, 0x400000000000LL, a3, a1) )
    {
      v12 = *(_QWORD *)(v4 + 152);
      v6 = *(_WORD *)(v4 + 144) & 0xFFFE;
      v10 = v3;
      v13 = v6;
      v14 = *(_QWORD *)(v4 + 120);
      v7 = *(_WORD *)(v4 + 112) & 0xFFFE;
      v11 = v5;
      v15 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
        65534LL,
        byte_140106B0E,
        v3,
        v4,
        (__int64)&v11,
        &v14,
        &v12,
        (__int64)&v10);
    }
  }
  else if ( (unsigned int)dword_14011F7E8 > 5 && tlgKeywordOn((__int64)&dword_14011F7E8, 0x400000000000LL, a3, 0LL) )
  {
    v22 = 0;
    v19 = 0;
    v20 = &v11;
    v11 = v8;
    v17 = &v10;
    v21 = 4;
    v18 = 4;
    v10 = v9;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14011F7E8, byte_140106AD5, 0LL, 0LL, 4u, &v16);
  }
}
