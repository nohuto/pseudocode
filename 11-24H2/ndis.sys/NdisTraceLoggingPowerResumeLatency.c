/*
 * XREFs of ?NdisTraceLoggingPowerResumeLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JIIIEEE@Z
 * Callers:
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ndisWdfDevicePowerOn
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U3@U3@U3@U3@U3@U3@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@655555556@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingPowerResumeLatency(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        unsigned __int8 a8)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // r11d
  bool v13; // zf
  bool v14; // [rsp+90h] [rbp-9h] BYREF
  char v15; // [rsp+91h] [rbp-8h] BYREF
  _BYTE v16[2]; // [rsp+92h] [rbp-7h] BYREF
  int v17; // [rsp+94h] [rbp-5h] BYREF
  int v18; // [rsp+98h] [rbp-1h] BYREF
  int v19; // [rsp+9Ch] [rbp+3h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+7h] BYREF
  int v21; // [rsp+A4h] [rbp+Bh] BYREF
  int v22; // [rsp+A8h] [rbp+Fh] BYREF
  int v23; // [rsp+ACh] [rbp+13h] BYREF
  int v24; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_14011F7E8 > 5 && tlgKeywordOn((__int64)&dword_14011F7E8, 0x400000000000LL) )
  {
    v13 = *(_DWORD *)(v11 + 480) == 1;
    v17 = a8;
    v14 = v13;
    v18 = a7;
    v19 = a6;
    v20 = a5;
    v15 = *(_BYTE *)(v11 + 33);
    v16[0] = *(_BYTE *)(v11 + 32);
    v24 = *(_DWORD *)(v11 + 464);
    v25 = *(unsigned __int16 *)(v11 + 4030);
    v26 = *(_QWORD *)(v11 + 4024);
    v27 = v11 + 4008;
    v21 = v10;
    v22 = v9;
    v23 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v8,
      byte_140106FEE,
      v9,
      v10,
      &v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)v16,
      (__int64)&v15,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v14);
  }
}
