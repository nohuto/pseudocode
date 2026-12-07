/*
 * XREFs of ?NdisTraceLoggingBindAdapterLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@HAEBVKStopwatch@@@Z
 * Callers:
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U4@U?$_tlgWrapperByVal@$03@@U5@U2@U2@U2@U2@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@6AEBU?$_tlgWrapperByVal@$03@@7444477@Z
 *     ?GetElapsedTimeInMilliseconds@KStopwatch@@QEBA_KXZ
 *     _tlgKeywordOn
 *     NdisTelemetryShouldEmitBudgetOnlyMeasures
 */

void __fastcall NdisTraceLoggingBindAdapterLatency(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PROTOCOL_BLOCK *a2,
        int a3,
        const struct KStopwatch *a4)
{
  __int64 v8; // r8
  unsigned __int8 MajorNdisVersion; // al
  int v10; // r10d
  __int64 v11; // r9
  __int64 v12; // rax
  unsigned __int8 v13; // r11
  __int64 v14; // r8
  bool v15; // [rsp+A8h] [rbp+17h] BYREF
  bool v16; // [rsp+A9h] [rbp+18h] BYREF
  unsigned __int8 MinorNdisVersion; // [rsp+AAh] [rbp+19h] BYREF
  unsigned __int8 v18; // [rsp+ABh] [rbp+1Ah] BYREF
  bool v19; // [rsp+ACh] [rbp+1Bh] BYREF
  unsigned __int8 v20; // [rsp+ADh] [rbp+1Ch] BYREF
  unsigned __int8 v21[2]; // [rsp+AEh] [rbp+1Dh] BYREF
  int v22; // [rsp+B0h] [rbp+1Fh] BYREF
  int ElapsedTimeInMilliseconds; // [rsp+B4h] [rbp+23h] BYREF
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // [rsp+B8h] [rbp+27h] BYREF
  _NDIS_MEDIUM MediaType; // [rsp+BCh] [rbp+2Bh] BYREF
  __int64 v26; // [rsp+C0h] [rbp+2Fh] BYREF
  _NET_LUID_LH v27; // [rsp+C8h] [rbp+37h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+D0h] [rbp+3Fh] BYREF
  wchar_t *Buffer; // [rsp+D8h] [rbp+47h] BYREF
  __int16 v30; // [rsp+E0h] [rbp+4Fh]

  if ( NdisTelemetryShouldEmitBudgetOnlyMeasures(2)
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL, v8, a1->Flags & 0x80) )
  {
    v22 = a3;
    ElapsedTimeInMilliseconds = KStopwatch::GetElapsedTimeInMilliseconds(a4);
    MinorNdisVersion = a1->MinorNdisVersion;
    MajorNdisVersion = a1->MajorNdisVersion;
    v15 = v10 != 0;
    v18 = MajorNdisVersion;
    PhysicalMediumType = a1->PhysicalMediumType;
    v16 = (_DWORD)v11 != 0;
    MediaType = a1->MediaType;
    v12 = *((unsigned __int16 *)&a1->NetLuid.Info + 3);
    v19 = v13 < 6u;
    v26 = v12;
    v27.Value = (ULONG64)a1->NetLuid;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v20 = a2->MinorNdisVersion;
    v21[0] = a2->MajorNdisVersion;
    Buffer = a2->Name.Buffer;
    v30 = a2->Name.Length & 0xFFFE;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      65534LL,
      byte_1401095BC,
      v14,
      v11,
      (__int64 *)&Buffer,
      (__int64)v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64 *)&p_InterfaceGuid,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&MediaType,
      (__int64)&PhysicalMediumType,
      (__int64)&v18,
      (__int64)&MinorNdisVersion,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&ElapsedTimeInMilliseconds,
      (__int64)&v22);
  }
}
