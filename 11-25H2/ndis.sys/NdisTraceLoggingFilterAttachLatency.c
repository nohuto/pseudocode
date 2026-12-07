/*
 * XREFs of ?NdisTraceLoggingFilterAttachLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KHAEBVKStopwatch@@@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U5@U3@U2@U2@U2@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@75444455@Z
 *     ?GetElapsedTimeInMilliseconds@KStopwatch@@QEBA_KXZ
 *     _tlgKeywordOn
 *     NdisTelemetryShouldEmitBudgetOnlyMeasures
 */

void __fastcall NdisTraceLoggingFilterAttachLatency(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_DRIVER_BLOCK *a2,
        int a3,
        int a4,
        const struct KStopwatch *a5)
{
  __int64 v9; // r8
  unsigned int v10; // edi
  unsigned __int8 MajorNdisVersion; // al
  int v12; // r11d
  _NET_LUID_LH v13; // rax
  int v14; // r10d
  __int64 v15; // r9
  __int64 v16; // r8
  bool v17; // [rsp+B8h] [rbp-11h] BYREF
  bool v18; // [rsp+B9h] [rbp-10h] BYREF
  unsigned __int8 MinorNdisVersion; // [rsp+BAh] [rbp-Fh] BYREF
  unsigned __int8 v20; // [rsp+BBh] [rbp-Eh] BYREF
  bool v21; // [rsp+BCh] [rbp-Dh] BYREF
  char v22; // [rsp+BDh] [rbp-Ch] BYREF
  unsigned __int8 v23; // [rsp+BEh] [rbp-Bh] BYREF
  unsigned __int8 v24; // [rsp+BFh] [rbp-Ah] BYREF
  int v25; // [rsp+C0h] [rbp-9h] BYREF
  int ElapsedTimeInMilliseconds; // [rsp+C4h] [rbp-5h] BYREF
  _NDIS_MEDIUM MediaType; // [rsp+C8h] [rbp-1h] BYREF
  int v28; // [rsp+CCh] [rbp+3h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+7h] BYREF
  _NET_LUID_LH v30; // [rsp+D8h] [rbp+Fh] BYREF
  _GUID *p_InterfaceGuid; // [rsp+E0h] [rbp+17h] BYREF
  wchar_t *Buffer; // [rsp+E8h] [rbp+1Fh] BYREF
  __int16 Value; // [rsp+F0h] [rbp+27h]
  wchar_t *v34; // [rsp+F8h] [rbp+2Fh] BYREF
  __int16 v35; // [rsp+100h] [rbp+37h]

  if ( NdisTelemetryShouldEmitBudgetOnlyMeasures(3) )
  {
    v10 = a1->PnPFlags & 2;
    if ( (unsigned int)dword_1401227E8 > 5
      && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL, v9, a2->Bind._p->_t.FilterBindFlags & 1) )
    {
      v25 = a4;
      ElapsedTimeInMilliseconds = KStopwatch::GetElapsedTimeInMilliseconds(a5);
      MinorNdisVersion = a1->MinorNdisVersion;
      MajorNdisVersion = a1->MajorNdisVersion;
      v17 = v10 != 0;
      v20 = MajorNdisVersion;
      MediaType = a1->MediaType;
      v18 = v12 != 0;
      v29 = *((unsigned __int16 *)&a1->NetLuid.Info + 3);
      v13.Value = (ULONG64)a1->NetLuid;
      v21 = v14 != 0;
      v30.Value = v13.Value;
      LOBYTE(v15) = v15 ^ 1;
      v22 = v15;
      p_InterfaceGuid = &a1->InterfaceGuid;
      v23 = a2->DefaultFilterCharacteristics.MinorNdisVersion;
      v24 = a2->DefaultFilterCharacteristics.MajorNdisVersion;
      Buffer = a2->DefaultFilterCharacteristics.ServiceName.Buffer;
      LOWORD(v13.Value) = a2->DefaultFilterCharacteristics.ServiceName.Length & 0xFFFE;
      v28 = a3;
      Value = v13.Value;
      v34 = a2->DefaultFilterCharacteristics.FriendlyName.Buffer;
      v35 = a2->DefaultFilterCharacteristics.FriendlyName.Length & 0xFFFE;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        65534LL,
        byte_140109480,
        v16,
        v15,
        (__int64 *)&v34,
        (__int64 *)&Buffer,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v28,
        (__int64)&v22,
        (__int64)&v21,
        (__int64 *)&p_InterfaceGuid,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&MediaType,
        (__int64)&v20,
        (__int64)&MinorNdisVersion,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&ElapsedTimeInMilliseconds,
        (__int64)&v25);
    }
  }
}
