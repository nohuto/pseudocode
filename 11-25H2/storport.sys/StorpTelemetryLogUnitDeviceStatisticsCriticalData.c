/*
 * XREFs of StorpTelemetryLogUnitDeviceStatisticsCriticalData
 * Callers:
 *     StorpTelemetrySendUnitDeviceStatistics
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryLogUnitDeviceStatisticsCriticalData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r10
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r11d
  int v11; // edx
  __int16 *v12; // rax
  __int16 v13; // cx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rax
  int v26; // r10d
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  char v31; // [rsp+30h] [rbp-D0h] BYREF
  char v32; // [rsp+31h] [rbp-CFh] BYREF
  char v33; // [rsp+32h] [rbp-CEh] BYREF
  char v34; // [rsp+33h] [rbp-CDh] BYREF
  char v35; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v36; // [rsp+38h] [rbp-C8h] BYREF
  int v37; // [rsp+3Ch] [rbp-C4h] BYREF
  int v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+44h] [rbp-BCh] BYREF
  int v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+4Ch] [rbp-B4h] BYREF
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+54h] [rbp-ACh] BYREF
  int v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  int *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  char *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  char *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  char *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  char v60[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v61[16]; // [rsp+100h] [rbp+0h] BYREF
  char v62[16]; // [rsp+110h] [rbp+10h] BYREF
  char v63[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v64; // [rsp+130h] [rbp+30h]
  __int64 v65; // [rsp+138h] [rbp+38h]
  __int16 *v66; // [rsp+140h] [rbp+40h]
  __int64 v67; // [rsp+148h] [rbp+48h]
  _DWORD *v68; // [rsp+150h] [rbp+50h]
  __int64 v69; // [rsp+158h] [rbp+58h]
  _QWORD *v70; // [rsp+160h] [rbp+60h]
  _DWORD v71[2]; // [rsp+168h] [rbp+68h] BYREF
  int *v72; // [rsp+170h] [rbp+70h]
  __int64 v73; // [rsp+178h] [rbp+78h]
  int *v74; // [rsp+180h] [rbp+80h]
  __int64 v75; // [rsp+188h] [rbp+88h]
  __int64 *v76; // [rsp+190h] [rbp+90h]
  __int64 v77; // [rsp+198h] [rbp+98h]
  _DWORD *v78; // [rsp+1A0h] [rbp+A0h]
  __int64 v79; // [rsp+1A8h] [rbp+A8h]
  __int64 v80; // [rsp+1B0h] [rbp+B0h]
  _DWORD v81[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _DWORD *v82; // [rsp+1C0h] [rbp+C0h]
  __int64 v83; // [rsp+1C8h] [rbp+C8h]
  __int64 v84; // [rsp+1D0h] [rbp+D0h]
  _DWORD v85[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _DWORD *v86; // [rsp+1E0h] [rbp+E0h]
  __int64 v87; // [rsp+1E8h] [rbp+E8h]
  __int64 v88; // [rsp+1F0h] [rbp+F0h]
  _DWORD v89[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  int *v90; // [rsp+200h] [rbp+100h]
  __int64 v91; // [rsp+208h] [rbp+108h]
  int *v92; // [rsp+210h] [rbp+110h]
  __int64 v93; // [rsp+218h] [rbp+118h]
  _DWORD *v94; // [rsp+220h] [rbp+120h]
  __int64 v95; // [rsp+228h] [rbp+128h]
  __int64 v96; // [rsp+230h] [rbp+130h]
  _DWORD v97[2]; // [rsp+238h] [rbp+138h] BYREF
  char *v98; // [rsp+240h] [rbp+140h]
  __int64 v99; // [rsp+248h] [rbp+148h]
  _DWORD *v100; // [rsp+250h] [rbp+150h]
  __int64 v101; // [rsp+258h] [rbp+158h]
  _QWORD *v102; // [rsp+260h] [rbp+160h]
  _DWORD v103[2]; // [rsp+268h] [rbp+168h] BYREF
  int *v104; // [rsp+270h] [rbp+170h]
  __int64 v105; // [rsp+278h] [rbp+178h]
  int *v106; // [rsp+280h] [rbp+180h]
  __int64 v107; // [rsp+288h] [rbp+188h]
  int *v108; // [rsp+290h] [rbp+190h]
  __int64 v109; // [rsp+298h] [rbp+198h]
  _DWORD *v110; // [rsp+2A0h] [rbp+1A0h]
  __int64 v111; // [rsp+2A8h] [rbp+1A8h]
  __int64 v112; // [rsp+2B0h] [rbp+1B0h]
  _DWORD v113[2]; // [rsp+2B8h] [rbp+1B8h] BYREF
  char *v114; // [rsp+2C0h] [rbp+1C0h]
  __int64 v115; // [rsp+2C8h] [rbp+1C8h]

  ++g_StorpTraceLoggingCriticalEventsLogged;
  if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(a1, 0x800000000000LL, a3, a2) )
  {
    v4 = *(_QWORD *)(v3 + 24);
    v49 = 16LL;
    v51 = 16LL;
    v48 = v4 + 5064;
    v50 = v3 + 2104;
    v37 = *(_DWORD *)(v4 + 56);
    v52 = &v37;
    v31 = *(_BYTE *)(v3 + 104);
    v54 = &v31;
    v32 = *(_BYTE *)(v3 + 105);
    v56 = &v32;
    v33 = *(_BYTE *)(v3 + 106);
    v58 = &v33;
    v53 = 4LL;
    v55 = 1LL;
    v57 = 1LL;
    v59 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v60, *(const wchar_t **)(v4 + 4720));
    tlgCreate1Sz_char((__int64)v61, (char *)(v5 + 168));
    tlgCreate1Sz_char((__int64)v62, (char *)(v6 + 177));
    tlgCreate1Sz_char((__int64)v63, (char *)(v7 + 242));
    v64 = &v45;
    v11 = -1;
    v12 = *(__int16 **)v9;
    v45 = *(_QWORD *)&g_SystemUptime_s;
    v65 = 8LL;
    v13 = *v12;
    v66 = &v36;
    v36 = v13;
    v14 = *(_QWORD **)(v9 + 8);
    v68 = v71;
    v71[0] = *(unsigned __int16 *)(v9 + 64);
    v67 = 2LL;
    v69 = 2LL;
    v70 = v14;
    v71[1] = v10;
    v15 = v14[1];
    if ( v15 >= 0 || (v15 & 0x4000000000000000LL) == 0 )
    {
      LODWORD(v15) = -1;
    }
    v38 = v15;
    v72 = &v38;
    v73 = 4LL;
    v16 = v14[2];
    if ( v16 >= 0 || (v16 & 0x4000000000000000LL) == 0 )
    {
      LODWORD(v16) = -1;
    }
    v39 = v16;
    v74 = &v39;
    v75 = 4LL;
    v17 = v14[9];
    if ( v17 < 0 && (v17 & 0x4000000000000000LL) != 0 )
    {
      v18 = (unsigned __int16)v17;
    }
    else
    {
      v18 = -1LL;
    }
    v46 = v18;
    v19 = *(_QWORD *)(v9 + 32);
    v76 = &v46;
    v78 = v81;
    v80 = *(_QWORD *)(v9 + 16);
    v81[0] = *(unsigned __int16 *)(v9 + 66);
    v82 = v85;
    v84 = *(_QWORD *)(v9 + 24);
    v85[0] = *(unsigned __int16 *)(v9 + 68);
    v86 = v89;
    v89[0] = *(unsigned __int16 *)(v9 + 70);
    v77 = 8LL;
    v79 = 2LL;
    v81[1] = v10;
    v83 = 2LL;
    v85[1] = v10;
    v87 = 2LL;
    v88 = v19;
    v89[1] = v10;
    v20 = *(_QWORD *)(v19 + 8);
    if ( v20 >= 0 || (v20 & 0x4000000000000000LL) == 0 )
    {
      LODWORD(v20) = -1;
    }
    v40 = v20;
    v90 = &v40;
    v91 = 4LL;
    v21 = *(_QWORD *)(v19 + 16);
    if ( v21 >= 0 || (v21 & 0x4000000000000000LL) == 0 )
    {
      LODWORD(v21) = -1;
    }
    v22 = *(_QWORD *)(v9 + 40);
    LOBYTE(v8) = -1;
    v41 = v21;
    v92 = &v41;
    v94 = v97;
    v97[0] = *(unsigned __int16 *)(v9 + 72);
    v93 = 4LL;
    v95 = 2LL;
    v96 = v22;
    v97[1] = v10;
    v23 = *(_QWORD *)(v22 + 8);
    if ( v23 >= 0 || (v23 & 0x4000000000000000LL) == 0 )
    {
      LOBYTE(v23) = -1;
    }
    v24 = *(_QWORD **)(v9 + 48);
    v34 = v23;
    v98 = &v34;
    v100 = v103;
    v103[0] = *(unsigned __int16 *)(v9 + 74);
    v99 = 1LL;
    v101 = 2LL;
    v102 = v24;
    v103[1] = v10;
    v25 = v24[1];
    if ( v25 < 0 && (v25 & 0x4000000000000000LL) != 0 )
    {
      v26 = (unsigned __int8)v25;
    }
    else
    {
      v26 = -1;
    }
    v42 = v26;
    v104 = &v42;
    v105 = 4LL;
    v27 = v24[2];
    if ( v27 >= 0 || (v27 & 0x4000000000000000LL) == 0 )
    {
      LODWORD(v27) = -1;
    }
    v43 = v27;
    v106 = &v43;
    v107 = 4LL;
    v28 = v24[3];
    if ( v28 < 0 && (v28 & 0x4000000000000000LL) != 0 )
    {
      v11 = v24[3];
    }
    v29 = *(_QWORD *)(v9 + 56);
    v108 = &v44;
    v110 = v113;
    v113[0] = *(unsigned __int16 *)(v9 + 76);
    v44 = v11;
    v109 = 4LL;
    v111 = 2LL;
    v112 = v29;
    v113[1] = v10;
    v30 = *(_QWORD *)(v29 + 8);
    if ( v30 < 0 && (v30 & 0x4000000000000000LL) != 0 )
    {
      LOBYTE(v8) = *(_QWORD *)(v29 + 8);
    }
    v35 = v8;
    v114 = &v35;
    v115 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(v29, (unsigned __int8 *)dword_1401670B0, v8, v9, 0x26u, &v47);
  }
}
