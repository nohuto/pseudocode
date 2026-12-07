/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U3@U3@U3@U2@U3@U2@U2@U3@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U_tlgWrapperPtrSize@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@455545445AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@555555555555AEBU_tlgWrapperPtrSize@@77@Z
 * Callers:
 *     ?NdisTraceLoggingCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@_KPEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@5@Z
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned __int16 **a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 *a30,
        __int64 *a31,
        __int64 *a32)
{
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  unsigned __int16 *v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 *v41; // [rsp+60h] [rbp-A0h]
  int v42; // [rsp+68h] [rbp-98h]
  int v43; // [rsp+6Ch] [rbp-94h]
  __int64 v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  __int64 v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  __int64 v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  __int64 v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  __int64 v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  _DWORD *v68; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  __int64 v70; // [rsp+140h] [rbp+40h]
  _DWORD v71[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  __int64 v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+168h] [rbp+68h]
  __int64 v76; // [rsp+170h] [rbp+70h]
  __int64 v77; // [rsp+178h] [rbp+78h]
  __int64 v78; // [rsp+180h] [rbp+80h]
  __int64 v79; // [rsp+188h] [rbp+88h]
  __int64 v80; // [rsp+190h] [rbp+90h]
  __int64 v81; // [rsp+198h] [rbp+98h]
  __int64 v82; // [rsp+1A0h] [rbp+A0h]
  __int64 v83; // [rsp+1A8h] [rbp+A8h]
  __int64 v84; // [rsp+1B0h] [rbp+B0h]
  __int64 v85; // [rsp+1B8h] [rbp+B8h]
  __int64 v86; // [rsp+1C0h] [rbp+C0h]
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  __int64 v88; // [rsp+1D0h] [rbp+D0h]
  __int64 v89; // [rsp+1D8h] [rbp+D8h]
  __int64 v90; // [rsp+1E0h] [rbp+E0h]
  __int64 v91; // [rsp+1E8h] [rbp+E8h]
  __int64 v92; // [rsp+1F0h] [rbp+F0h]
  __int64 v93; // [rsp+1F8h] [rbp+F8h]
  __int64 v94; // [rsp+200h] [rbp+100h]
  __int64 v95; // [rsp+208h] [rbp+108h]
  __int64 v96; // [rsp+210h] [rbp+110h]
  int v97; // [rsp+218h] [rbp+118h]
  int v98; // [rsp+21Ch] [rbp+11Ch]
  __int64 v99; // [rsp+220h] [rbp+120h]
  int v100; // [rsp+228h] [rbp+128h]
  int v101; // [rsp+22Ch] [rbp+12Ch]
  __int64 v102; // [rsp+230h] [rbp+130h]
  int v103; // [rsp+238h] [rbp+138h]
  int v104; // [rsp+23Ch] [rbp+13Ch]

  v104 = 0;
  v101 = 0;
  v98 = 0;
  v32 = *((_DWORD *)a32 + 2);
  v102 = *a32;
  v103 = v32;
  v95 = 8LL;
  v93 = 8LL;
  v33 = *((_DWORD *)a31 + 2);
  v99 = *a31;
  v100 = v33;
  v91 = 8LL;
  v89 = 8LL;
  v34 = *((_DWORD *)a30 + 2);
  v96 = *a30;
  v94 = a29;
  v92 = a28;
  v90 = a27;
  v88 = a26;
  v86 = a25;
  v84 = a24;
  v82 = a23;
  v80 = a22;
  v78 = a21;
  v76 = a20;
  v74 = a19;
  v72 = a18;
  v68 = v71;
  v97 = v34;
  v87 = 8LL;
  v85 = 8LL;
  v35 = *a17;
  v83 = 8LL;
  v81 = 8LL;
  v79 = 8LL;
  v77 = 8LL;
  v75 = 8LL;
  v73 = 8LL;
  v69 = 2LL;
  v36 = *v35;
  v70 = *((_QWORD *)v35 + 1);
  v66 = a16;
  v64 = a15;
  v62 = a14;
  v60 = a13;
  v58 = a12;
  v71[0] = v36;
  v71[1] = 0;
  v67 = 8LL;
  v65 = 4LL;
  v63 = 4LL;
  v61 = 8LL;
  v59 = 4LL;
  v56 = a11;
  v54 = a10;
  v52 = a9;
  v50 = a8;
  v48 = a7;
  v46 = a6;
  v57 = 8LL;
  v55 = 8LL;
  v53 = 8LL;
  v37 = *a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = (unsigned __int64)off_1401227F0;
  v44 = v37;
  v51 = 4LL;
  v49 = 8LL;
  v47 = 4LL;
  v45 = 16LL;
  UserData.Size = *(unsigned __int16 *)off_1401227F0;
  v42 = *(unsigned __int16 *)(a2 + 11);
  v41 = a2 + 11;
  UserData.Reserved = 2;
  v43 = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x1Fu, &UserData);
}
