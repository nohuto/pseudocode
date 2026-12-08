/*
 * XREFs of ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U4@U?$_tlgWrapperByVal@$03@@U5@U2@U2@U2@U2@U2@U2@U2@U5@U2@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@4444AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@6AEBU?$_tlgWrapperByVal@$03@@744444447477@Z
 *     ?NdisTraceLoggingDiscoverOperationalStatus@@YA?AW4_NDIS_TRACEFORMAT_OPERATIONAL_STATUS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingProtocolBindGeneration(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_PROTOCOL_BLOCK *a3)
{
  bool v4; // r14
  _NDIS_FILTER_BLOCK *LowestFilter; // rax
  char v7; // bl
  bool v8; // r15
  bool v9; // r12
  int v10; // r11d
  __int64 v11; // r9
  int v12; // r11d
  bool v13; // zf
  __int64 v14; // r9
  __int16 v15; // ax
  char v16; // r10
  __int64 v17; // r8
  char v18; // [rsp+D0h] [rbp-80h] BYREF
  char v19; // [rsp+D1h] [rbp-7Fh] BYREF
  char v20; // [rsp+D2h] [rbp-7Eh] BYREF
  char v21; // [rsp+D3h] [rbp-7Dh] BYREF
  char v22; // [rsp+D4h] [rbp-7Ch] BYREF
  unsigned __int8 IsIPv6; // [rsp+D5h] [rbp-7Bh] BYREF
  unsigned __int8 IsIPv4; // [rsp+D6h] [rbp-7Ah] BYREF
  bool v25; // [rsp+D7h] [rbp-79h] BYREF
  unsigned __int8 MinorNdisVersion; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int8 v27[3]; // [rsp+D9h] [rbp-77h] BYREF
  unsigned int FrameTypeArraySize; // [rsp+DCh] [rbp-74h] BYREF
  int v29; // [rsp+E0h] [rbp-70h] BYREF
  int v30; // [rsp+E4h] [rbp-6Ch] BYREF
  int v31; // [rsp+E8h] [rbp-68h] BYREF
  int v32; // [rsp+ECh] [rbp-64h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v35; // [rsp+100h] [rbp-50h] BYREF
  wchar_t *Buffer; // [rsp+108h] [rbp-48h] BYREF
  __int16 v37; // [rsp+110h] [rbp-40h]
  bool v38; // [rsp+168h] [rbp+18h] BYREF
  bool v39; // [rsp+170h] [rbp+20h] BYREF
  bool v40; // [rsp+178h] [rbp+28h] BYREF

  v4 = a3->MajorNdisVersion < 6u;
  LowestFilter = a2->LowestFilter;
  v7 = a2->DriverHandle->Flags & 1;
  v8 = a2->AoAc != 0LL;
  v9 = a2->SelectiveSuspend != 0LL;
  v10 = 0;
  while ( LowestFilter )
  {
    LowestFilter = LowestFilter->HigherFilter;
    ++v10;
  }
  if ( (unsigned int)dword_14011F7E8 > 5 && tlgKeywordOn((__int64)&dword_14011F7E8, 0x400000000000LL) )
  {
    v13 = *(_DWORD *)(v11 + 480) == 1;
    FrameTypeArraySize = a1->FrameTypeArraySize;
    v38 = v13;
    v29 = v12;
    v30 = NdisTraceLoggingDiscoverOperationalStatus(v11);
    v21 = *(_BYTE *)(v14 + 33);
    v22 = *(_BYTE *)(v14 + 32);
    v31 = *(_DWORD *)(v14 + 1832);
    v32 = *(_DWORD *)(v14 + 464);
    v33 = *(unsigned __int16 *)(v14 + 4030);
    v34 = *(_QWORD *)(v14 + 4024);
    v35 = v14 + 4008;
    IsIPv6 = a3->IsIPv6;
    IsIPv4 = a3->IsIPv4;
    MinorNdisVersion = a3->MinorNdisVersion;
    v27[0] = a3->MajorNdisVersion;
    Buffer = a3->Name.Buffer;
    v15 = a3->Name.Length & 0xFFFE;
    v39 = v9;
    v37 = v15;
    v40 = v8;
    v18 = v7;
    v19 = v16;
    v20 = v17;
    v25 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      65534LL,
      byte_1401071E3,
      v17,
      v14,
      (__int64 *)&Buffer,
      (__int64)v27,
      (__int64)&MinorNdisVersion,
      (__int64)&v25,
      (__int64)&IsIPv4,
      (__int64)&IsIPv6,
      &v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v30,
      (__int64)&v38,
      (__int64)&v29,
      (__int64)&FrameTypeArraySize);
  }
}
