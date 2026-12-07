/*
 * XREFs of ?NdisTraceLoggingCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@_KPEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@5@Z
 * Callers:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U3@U3@U3@U2@U3@U2@U2@U3@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U_tlgWrapperPtrSize@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@455545445AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@555555555555AEBU_tlgWrapperPtrSize@@77@Z
 *     __security_check_cookie
 */

void __fastcall NdisTraceLoggingCsStateChange(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_AOAC *a2,
        __int64 a3,
        struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS *a4,
        struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *a5,
        struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *a6,
        struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *a7)
{
  unsigned __int64 v8; // rcx
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  int v13; // eax
  int v14; // [rsp+100h] [rbp-80h] BYREF
  int v15; // [rsp+104h] [rbp-7Ch] BYREF
  int v16; // [rsp+108h] [rbp-78h] BYREF
  int v17; // [rsp+10Ch] [rbp-74h] BYREF
  unsigned int IfIndex; // [rsp+110h] [rbp-70h] BYREF
  __int64 v19; // [rsp+118h] [rbp-68h] BYREF
  __int64 v20; // [rsp+120h] [rbp-60h] BYREF
  __int64 v21; // [rsp+128h] [rbp-58h] BYREF
  __int64 v22; // [rsp+130h] [rbp-50h] BYREF
  __int64 v23; // [rsp+138h] [rbp-48h] BYREF
  __int64 v24; // [rsp+140h] [rbp-40h] BYREF
  __int64 v25; // [rsp+148h] [rbp-38h] BYREF
  __int64 v26; // [rsp+150h] [rbp-30h] BYREF
  __int64 v27; // [rsp+158h] [rbp-28h] BYREF
  __int64 v28; // [rsp+160h] [rbp-20h] BYREF
  __int64 v29; // [rsp+168h] [rbp-18h] BYREF
  __int64 v30; // [rsp+170h] [rbp-10h] BYREF
  _UNICODE_STRING *pAdapterInstanceName; // [rsp+178h] [rbp-8h] BYREF
  __int64 v32; // [rsp+180h] [rbp+0h] BYREF
  __int64 v33; // [rsp+188h] [rbp+8h] BYREF
  __int64 v34; // [rsp+190h] [rbp+10h] BYREF
  unsigned __int64 v35; // [rsp+198h] [rbp+18h] BYREF
  __int64 v36; // [rsp+1A0h] [rbp+20h] BYREF
  _NET_LUID_LH v37; // [rsp+1A8h] [rbp+28h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+1B0h] [rbp+30h] BYREF
  _QWORD *v39; // [rsp+1B8h] [rbp+38h] BYREF
  int v40; // [rsp+1C0h] [rbp+40h]
  __int64 v41; // [rsp+1C8h] [rbp+48h] BYREF
  int v42; // [rsp+1D0h] [rbp+50h]
  __int128 *v43; // [rsp+1D8h] [rbp+58h] BYREF
  int v44; // [rsp+1E0h] [rbp+60h]
  __int128 v45; // [rsp+1F0h] [rbp+70h] BYREF
  __int128 v46; // [rsp+200h] [rbp+80h]
  __int128 v47; // [rsp+210h] [rbp+90h]
  _OWORD v48[2]; // [rsp+220h] [rbp+A0h] BYREF
  _QWORD v49[18]; // [rsp+240h] [rbp+C0h] BYREF

  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  memset(v48, 0, sizeof(v48));
  v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime >= 0x165A0BC00LL )
  {
    v9 = *(_OWORD *)a4;
    v49[0] = *((_QWORD *)a2 + 67);
    v10 = *((_OWORD *)a4 + 1);
    v49[1] = *((_QWORD *)a2 + 69);
    v49[2] = *((_QWORD *)a2 + 71);
    v49[3] = *((_QWORD *)a2 + 73);
    v49[4] = *((_QWORD *)a2 + 75);
    v49[5] = *((_QWORD *)a2 + 77);
    v49[6] = *((_QWORD *)a2 + 79);
    v49[7] = *((_QWORD *)a2 + 81);
    v49[8] = *((_QWORD *)a2 + 83);
    v49[9] = *((_QWORD *)a2 + 85);
    v49[10] = *((_QWORD *)a2 + 87);
    v49[11] = *((_QWORD *)a2 + 89);
    v49[12] = *((_QWORD *)a2 + 91);
    v49[13] = *((_QWORD *)a2 + 93);
    v49[14] = *((_QWORD *)a2 + 95);
    v49[15] = *((_QWORD *)a2 + 97);
    v49[16] = *((_QWORD *)a2 + 99);
    DWORD2(v48[0]) = *((_DWORD *)a4 + 14);
    v45 = v9;
    v11 = *((_OWORD *)a4 + 2);
    v46 = v10;
    *(_QWORD *)&v10 = *((_QWORD *)a4 + 6);
    v47 = v11;
    v12 = *(_OWORD *)a5;
    v13 = *((_DWORD *)a5 + 4);
    *(_QWORD *)&v48[0] = v10;
    *(_OWORD *)((char *)v48 + 12) = v12;
    HIDWORD(v48[1]) = v13;
    if ( (unsigned int)dword_14011F7E8 > 5
      && (qword_14011F7F8 & 0x400000000000LL) != 0
      && (qword_14011F800 & 0x400000000000LL) == qword_14011F800 )
    {
      v40 = 136;
      v39 = v49;
      v41 = (__int64)a2 + 468;
      v43 = &v45;
      v42 = 68;
      v19 = *((_QWORD *)a7 + 5);
      v20 = *((_QWORD *)a7 + 4);
      v21 = *((_QWORD *)a7 + 3);
      v22 = *((_QWORD *)a7 + 2);
      v23 = *((_QWORD *)a7 + 1);
      v24 = *(_QWORD *)a7;
      v44 = 80;
      v32 = a3;
      v25 = *((_QWORD *)a6 + 5);
      v26 = *((_QWORD *)a6 + 4);
      v27 = *((_QWORD *)a6 + 3);
      v28 = *((_QWORD *)a6 + 2);
      v29 = *((_QWORD *)a6 + 1);
      v30 = *(_QWORD *)a6;
      pAdapterInstanceName = a1->pAdapterInstanceName;
      v14 = *((_DWORD *)a2 + 213);
      v15 = *((_DWORD *)a2 + 212);
      v33 = *((_QWORD *)a2 + 103);
      v16 = *((_DWORD *)a2 + 202);
      v34 = *((_QWORD *)a2 + 102);
      v36 = *((unsigned int *)a2 + 95);
      v17 = *((_DWORD *)a2 + 94);
      v37.Value = (ULONG64)a1->NetLuid;
      IfIndex = a1->IfIndex;
      p_InterfaceGuid = &a1->InterfaceGuid;
      v35 = v8 / 0x2710;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        v8,
        byte_140106D46,
        a3,
        0x400000000000LL,
        (__int64 *)&p_InterfaceGuid,
        (__int64)&IfIndex,
        (__int64)&v37,
        (__int64)&v17,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v16,
        (__int64)&v33,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v32,
        (unsigned __int16 **)&pAdapterInstanceName,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64 *)&v43,
        &v41,
        (__int64 *)&v39);
    }
  }
}
