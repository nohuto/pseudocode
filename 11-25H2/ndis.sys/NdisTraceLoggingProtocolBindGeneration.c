/*
 * XREFs of ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U4@U?$_tlgWrapperByVal@$03@@U5@U2@U2@U2@U2@U2@U2@U2@U5@U2@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@4444AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@6AEBU?$_tlgWrapperByVal@$03@@744444447477@Z
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     ?NdisTraceLoggingDiscoverOperationalStatus@@YA?AW4_NDIS_TRACEFORMAT_OPERATIONAL_STATUS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingProtocolBindGeneration(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_PROTOCOL_BLOCK *a3)
{
  bool v6; // r14
  __int64 v7; // r8
  __int64 v8; // r9
  _NDIS_FILTER_BLOCK *LowestFilter; // rax
  bool v10; // r15
  bool v11; // r12
  int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r10d
  bool v17; // zf
  __int16 v18; // ax
  char v19; // r11
  __int64 v20; // r9
  __int64 v21; // r8
  bool v22; // [rsp+D0h] [rbp-80h] BYREF
  bool v23; // [rsp+D1h] [rbp-7Fh] BYREF
  char v24; // [rsp+D2h] [rbp-7Eh] BYREF
  char v25; // [rsp+D3h] [rbp-7Dh] BYREF
  char v26; // [rsp+D4h] [rbp-7Ch] BYREF
  unsigned __int8 MinorNdisVersion; // [rsp+D5h] [rbp-7Bh] BYREF
  unsigned __int8 MajorNdisVersion; // [rsp+D6h] [rbp-7Ah] BYREF
  unsigned __int8 IsIPv6; // [rsp+D7h] [rbp-79h] BYREF
  unsigned __int8 IsIPv4; // [rsp+D8h] [rbp-78h] BYREF
  bool v31; // [rsp+D9h] [rbp-77h] BYREF
  unsigned __int8 v32; // [rsp+DAh] [rbp-76h] BYREF
  unsigned __int8 v33; // [rsp+DBh] [rbp-75h] BYREF
  unsigned int FrameTypeArraySize; // [rsp+DCh] [rbp-74h] BYREF
  int v35; // [rsp+E0h] [rbp-70h] BYREF
  int v36; // [rsp+E4h] [rbp-6Ch] BYREF
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // [rsp+E8h] [rbp-68h] BYREF
  _NDIS_MEDIUM MediaType; // [rsp+ECh] [rbp-64h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-60h] BYREF
  _NET_LUID_LH v40; // [rsp+F8h] [rbp-58h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+100h] [rbp-50h] BYREF
  wchar_t *Buffer; // [rsp+108h] [rbp-48h] BYREF
  __int16 v43; // [rsp+110h] [rbp-40h]
  bool v44; // [rsp+168h] [rbp+18h] BYREF

  if ( NdisTelemetryShouldEmit(a2, NdisTelemetryEvent_ProtocolBindGeneration, 0) )
  {
    v6 = a3->MajorNdisVersion < 6u;
    v7 = a2->Flags >> 7;
    v8 = a2->PnPFlags >> 1;
    LowestFilter = a2->LowestFilter;
    v10 = a2->AoAc != 0LL;
    v11 = a2->SelectiveSuspend != 0LL;
    v12 = 0;
    while ( LowestFilter )
    {
      LowestFilter = LowestFilter->HigherFilter;
      ++v12;
    }
    if ( (unsigned int)dword_1401227E8 > 5 )
    {
      LOBYTE(v7) = (a2->Flags & 0x80) != 0;
      LOBYTE(v8) = (a2->PnPFlags & 2) != 0;
      if ( tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL, v7, v8) )
      {
        v17 = a2->MediaConnectState == MediaConnectStateConnected;
        FrameTypeArraySize = a1->FrameTypeArraySize;
        v44 = v17;
        v35 = v16;
        v36 = NdisTraceLoggingDiscoverOperationalStatus((__int64)a2, v13, v14, v15);
        MinorNdisVersion = a2->MinorNdisVersion;
        MajorNdisVersion = a2->MajorNdisVersion;
        PhysicalMediumType = a2->PhysicalMediumType;
        MediaType = a2->MediaType;
        v39 = *((unsigned __int16 *)&a2->NetLuid.Info + 3);
        v40.Value = (ULONG64)a2->NetLuid;
        p_InterfaceGuid = &a2->InterfaceGuid;
        IsIPv6 = a3->IsIPv6;
        IsIPv4 = a3->IsIPv4;
        v32 = a3->MinorNdisVersion;
        v33 = a3->MajorNdisVersion;
        Buffer = a3->Name.Buffer;
        v18 = a3->Name.Length & 0xFFFE;
        v22 = v11;
        v43 = v18;
        v23 = v10;
        v24 = v19;
        v25 = v20;
        v26 = v21;
        v31 = v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          65534LL,
          byte_1401097F1,
          v21,
          v20,
          (__int64 *)&Buffer,
          (__int64)&v33,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&IsIPv4,
          (__int64)&IsIPv6,
          (__int64 *)&p_InterfaceGuid,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&MediaType,
          (__int64)&PhysicalMediumType,
          (__int64)&MajorNdisVersion,
          (__int64)&MinorNdisVersion,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v36,
          (__int64)&v44,
          (__int64)&v35,
          (__int64)&FrameTypeArraySize);
      }
    }
  }
}
