/*
 * XREFs of PopAccountBatteryEnergyChange
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 */

NTSTATUS __fastcall PopAccountBatteryEnergyChange(__int64 a1)
{
  __int128 v1; // xmm0
  __int64 v2; // r15
  unsigned __int64 v3; // r14
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdi
  bool v9; // zf
  int v10; // eax
  NTSTATUS result; // eax
  const CHAR *v12; // rdx
  int v13; // eax
  const CHAR *v14; // r8
  const CHAR *v15; // rdx
  const CHAR *v16; // r8
  const CHAR *v17; // rdx
  const CHAR *v18; // r8
  const CHAR *v19; // rdx
  unsigned __int8 v20; // r9
  const CHAR *v21; // rdx
  __int64 v22; // r9
  const CHAR *v23; // r8
  const CHAR *v24; // rdx
  const CHAR *v25; // r8
  const CHAR *v26; // rdx
  const CHAR *v27; // r8
  unsigned __int8 v28; // r9
  const CHAR *v29; // rdx
  const CHAR *v30; // r8
  const CHAR *v31; // rdx
  const CHAR *v32; // r8
  const CHAR *v33; // rdx
  const CHAR *v34; // r8
  const CHAR *v35; // rdx
  const CHAR *v36; // r8
  const CHAR *v37; // rdx
  const CHAR *v38; // r8
  const CHAR *v39; // rdx
  const CHAR *v40; // r8
  const CHAR *v41; // rdx
  unsigned __int64 v42; // r9
  __int64 v43; // r8
  unsigned int v44; // ecx
  int v45; // eax
  unsigned __int64 v46; // rcx
  unsigned __int8 *v47; // rdx
  const CHAR *v48; // rdx
  int v49; // eax
  const CHAR *v50; // r8
  const CHAR *v51; // rdx
  const CHAR *v52; // r8
  const CHAR *v53; // rdx
  const CHAR *v54; // r8
  const CHAR *v55; // rdx
  unsigned __int8 v56; // r9
  const CHAR *v57; // rdx
  __int64 v58; // r9
  const CHAR *v59; // r8
  const CHAR *v60; // rdx
  const CHAR *v61; // r8
  const CHAR *v62; // rdx
  const CHAR *v63; // r8
  unsigned __int8 v64; // r9
  const CHAR *v65; // rdx
  const CHAR *v66; // r8
  const CHAR *v67; // rdx
  const CHAR *v68; // r8
  const CHAR *v69; // rdx
  const CHAR *v70; // r8
  const CHAR *v71; // rdx
  const CHAR *v72; // r8
  const CHAR *v73; // rdx
  const CHAR *v74; // r8
  const CHAR *v75; // rdx
  unsigned __int64 v76; // r9
  __int64 v77; // r8
  unsigned int v78; // ecx
  int v79; // eax
  unsigned __int64 v80; // rcx
  ULONG v81; // [rsp+28h] [rbp-E0h]
  int v82; // [rsp+38h] [rbp-D0h] BYREF
  int v83; // [rsp+3Ch] [rbp-CCh] BYREF
  int v84; // [rsp+40h] [rbp-C8h] BYREF
  int v85; // [rsp+44h] [rbp-C4h] BYREF
  int v86; // [rsp+48h] [rbp-C0h] BYREF
  int v87; // [rsp+4Ch] [rbp-BCh] BYREF
  int v88; // [rsp+50h] [rbp-B8h] BYREF
  int v89; // [rsp+54h] [rbp-B4h] BYREF
  int v90; // [rsp+58h] [rbp-B0h] BYREF
  int v91; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v92; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v93; // [rsp+68h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v94; // [rsp+78h] [rbp-90h] BYREF
  int *v95; // [rsp+98h] [rbp-70h]
  __int64 v96; // [rsp+A0h] [rbp-68h]
  __int64 v97; // [rsp+A8h] [rbp-60h]
  int v98; // [rsp+B0h] [rbp-58h] BYREF
  int v99; // [rsp+B4h] [rbp-54h]
  __int64 *v100; // [rsp+B8h] [rbp-50h]
  __int64 v101; // [rsp+C0h] [rbp-48h]
  _BYTE v102[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v103[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v104[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v105[16]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v106; // [rsp+108h] [rbp+0h]
  __int64 v107; // [rsp+110h] [rbp+8h]
  int *v108; // [rsp+118h] [rbp+10h]
  __int64 v109; // [rsp+120h] [rbp+18h]
  int *v110; // [rsp+128h] [rbp+20h]
  __int64 v111; // [rsp+130h] [rbp+28h]
  int *v112; // [rsp+138h] [rbp+30h]
  __int64 v113; // [rsp+140h] [rbp+38h]
  int *v114; // [rsp+148h] [rbp+40h]
  __int64 v115; // [rsp+150h] [rbp+48h]
  _BYTE v116[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v117[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v118[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v119[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v120[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v121[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v122[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v123[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v124[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v125[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v126; // [rsp+1F8h] [rbp+F0h]
  __int64 v127; // [rsp+200h] [rbp+F8h]
  int *v128; // [rsp+208h] [rbp+100h]
  __int64 v129; // [rsp+210h] [rbp+108h]
  int *v130; // [rsp+218h] [rbp+110h]
  __int64 v131; // [rsp+220h] [rbp+118h]
  int *v132; // [rsp+228h] [rbp+120h]
  __int64 v133; // [rsp+230h] [rbp+128h]
  int *v134; // [rsp+238h] [rbp+130h]
  __int64 v135; // [rsp+240h] [rbp+138h]
  int *v136; // [rsp+248h] [rbp+140h]
  __int64 v137; // [rsp+250h] [rbp+148h]

  v1 = *(_OWORD *)(a1 + 256);
  v2 = *(unsigned int *)(a1 + 272);
  v3 = *(unsigned int *)(a1 + 276);
  v5 = *(unsigned int *)(a1 + 168);
  v6 = 0LL;
  v7 = *(unsigned int *)(a1 + 128);
  LODWORD(v8) = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(a1 + 256) = 0;
  v9 = (*(_DWORD *)(a1 + 112) & 0x40000000) == 0;
  v93 = v1;
  if ( v9 )
  {
    if ( (unsigned int)(v7 - 1) > 0xFFFFFFFD )
    {
      *(_QWORD *)(a1 + 272) = 0LL;
      v10 = 4;
      *(_DWORD *)(a1 + 256) = 4;
    }
    else if ( (_DWORD)v5 == -1 )
    {
      *(_DWORD *)(a1 + 256) = 8;
      v10 = 8;
    }
    else if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 != (_DWORD)v7 )
      {
        *(_DWORD *)(a1 + 276) = v7;
        v8 = v7 * (unsigned int)(100000 * v2 / v3) / 100000;
      }
      v6 = v5 - (unsigned int)v8;
      *(_DWORD *)(a1 + 272) = v5;
      *(_QWORD *)(a1 + 264) += v6;
      v10 = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 276) = v7;
      v10 = 1;
      *(_DWORD *)(a1 + 272) = v5;
      *(_DWORD *)(a1 + 256) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 256) = 2;
    v10 = 2;
  }
  if ( v10 != (_DWORD)v93 || (result = DWORD2(v93), *(_QWORD *)(a1 + 264) != *((_QWORD *)&v93 + 1)) )
  {
    result = Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline();
    if ( result )
    {
      if ( (unsigned int)dword_140E07748 <= 5 )
      {
        return result;
      }
      v96 = 2LL;
      v95 = &v98;
      v12 = "Energy Counter Unavailable";
      v97 = *(_QWORD *)(a1 + 40);
      v98 = *(unsigned __int16 *)(a1 + 32);
      v92 = *(_QWORD *)(a1 + 264);
      v100 = &v92;
      v13 = *(_DWORD *)(a1 + 256);
      v99 = 0;
      if ( (v13 & 1) == 0 )
      {
        v12 = "-";
      }
      v101 = 8LL;
      tlgCreate1Sz_char((__int64)v102, v12);
      v15 = "Relative Capacity Unit";
      if ( (*(_DWORD *)(a1 + 256) & 2) == 0 )
      {
        v15 = v14;
      }
      tlgCreate1Sz_char((__int64)v103, v15);
      v17 = "FCC Unavailable";
      if ( (*(_DWORD *)(a1 + 256) & 4) == 0 )
      {
        v17 = v16;
      }
      tlgCreate1Sz_char((__int64)v104, v17);
      v19 = "Capacity Unavailable";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 256) & v20) == 0 )
      {
        v19 = v18;
      }
      tlgCreate1Sz_char((__int64)v105, v19);
      *(_QWORD *)&v93 = v6;
      v106 = (__int64 *)&v93;
      v21 = "AC Power";
      v107 = v22;
      v108 = &v82;
      v82 = v2;
      v110 = &v83;
      v112 = &v84;
      v85 = dword_140F0C534;
      v114 = &v85;
      v9 = (*(_DWORD *)(a1 + 164) & 1) == 0;
      v109 = 4LL;
      if ( v9 )
      {
        v21 = "DC Power";
      }
      v83 = v8;
      v111 = 4LL;
      v84 = v3;
      v113 = 4LL;
      v115 = 4LL;
      tlgCreate1Sz_char((__int64)v116, v21);
      v24 = "Battery Discharging";
      if ( (*(_DWORD *)(a1 + 164) & 2) == 0 )
      {
        v24 = v23;
      }
      tlgCreate1Sz_char((__int64)v117, v24);
      v26 = "Battery Charging";
      if ( (*(_DWORD *)(a1 + 164) & 4) == 0 )
      {
        v26 = v25;
      }
      tlgCreate1Sz_char((__int64)v118, v26);
      v29 = "Battery Critical";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 164) & v28) == 0 )
      {
        v29 = v27;
      }
      tlgCreate1Sz_char((__int64)v119, v29);
      v31 = "Battery charge limiting mode";
      if ( (*(_DWORD *)(a1 + 164) & 0x10) == 0 )
      {
        v31 = v30;
      }
      tlgCreate1Sz_char((__int64)v120, v31);
      v33 = "Battery charging state power supply present";
      if ( (*(_DWORD *)(a1 + 164) & 0x20) == 0 )
      {
        v33 = v32;
      }
      tlgCreate1Sz_char((__int64)v121, v33);
      v35 = "Battery charging state adequate";
      if ( (*(_DWORD *)(a1 + 164) & 0x40) == 0 )
      {
        v35 = v34;
      }
      tlgCreate1Sz_char((__int64)v122, v35);
      v37 = "Battery trip point supported";
      if ( (*(_DWORD *)(a1 + 164) & 0x80u) == 0 )
      {
        v37 = v36;
      }
      tlgCreate1Sz_char((__int64)v123, v37);
      v39 = "Platform BCL Enabled";
      if ( (word_140F0C7C0 & 1) == 0 )
      {
        v39 = v38;
      }
      tlgCreate1Sz_char((__int64)v124, v39);
      v41 = "Platform BCL V2 Enabled";
      if ( (word_140F0C7C0 & 0x100) == 0 )
      {
        v41 = v40;
      }
      tlgCreate1Sz_char((__int64)v125, v41);
      v42 = *(unsigned int *)(a1 + 128);
      v43 = *(unsigned int *)(a1 + 168);
      if ( (_DWORD)v42 )
      {
        v44 = (100 * (_DWORD)v43 + ((unsigned int)v42 >> 1)) / (unsigned int)v42;
      }
      else
      {
        v44 = 0;
      }
      v86 = v44;
      v126 = &v86;
      v45 = v43;
      v127 = 4LL;
      if ( (_DWORD)v42 )
      {
        v46 = 100000 * v43 / v42;
        v45 = v43;
      }
      else
      {
        LODWORD(v46) = 0;
      }
      v88 = v45;
      v47 = (unsigned __int8 *)word_14004DAEA;
      v87 = v46;
      v130 = &v88;
      v128 = &v87;
      v132 = &v89;
      v90 = *(_DWORD *)(a1 + 172);
      v134 = &v90;
      v91 = *(_DWORD *)(a1 + 176);
      v136 = &v91;
      v81 = 30;
      v89 = v42;
      v137 = 4LL;
    }
    else
    {
      if ( (unsigned int)dword_140E07748 <= 5 )
      {
        return result;
      }
      v96 = 2LL;
      v95 = &v98;
      v48 = "Energy Counter Unavailable";
      v97 = *(_QWORD *)(a1 + 40);
      v98 = *(unsigned __int16 *)(a1 + 32);
      *(_QWORD *)&v93 = *(_QWORD *)(a1 + 264);
      v100 = (__int64 *)&v93;
      v49 = *(_DWORD *)(a1 + 256);
      v99 = 0;
      if ( (v49 & 1) == 0 )
      {
        v48 = "-";
      }
      v101 = 8LL;
      tlgCreate1Sz_char((__int64)v102, v48);
      v51 = "Relative Capacity Unit";
      if ( (*(_DWORD *)(a1 + 256) & 2) == 0 )
      {
        v51 = v50;
      }
      tlgCreate1Sz_char((__int64)v103, v51);
      v53 = "FCC Unavailable";
      if ( (*(_DWORD *)(a1 + 256) & 4) == 0 )
      {
        v53 = v52;
      }
      tlgCreate1Sz_char((__int64)v104, v53);
      v55 = "Capacity Unavailable";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 256) & v56) == 0 )
      {
        v55 = v54;
      }
      tlgCreate1Sz_char((__int64)v105, v55);
      v92 = v6;
      v106 = &v92;
      v57 = "AC Power";
      v107 = v58;
      v108 = &v91;
      v91 = v2;
      v110 = &v90;
      v112 = &v89;
      v88 = dword_140F0C534;
      v114 = &v88;
      v9 = (*(_DWORD *)(a1 + 164) & 1) == 0;
      v109 = 4LL;
      if ( v9 )
      {
        v57 = "DC Power";
      }
      v90 = v8;
      v111 = 4LL;
      v89 = v3;
      v113 = 4LL;
      v115 = 4LL;
      tlgCreate1Sz_char((__int64)v116, v57);
      v60 = "Battery Discharging";
      if ( (*(_DWORD *)(a1 + 164) & 2) == 0 )
      {
        v60 = v59;
      }
      tlgCreate1Sz_char((__int64)v117, v60);
      v62 = "Battery Charging";
      if ( (*(_DWORD *)(a1 + 164) & 4) == 0 )
      {
        v62 = v61;
      }
      tlgCreate1Sz_char((__int64)v118, v62);
      v65 = "Battery Critical";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 164) & v64) == 0 )
      {
        v65 = v63;
      }
      tlgCreate1Sz_char((__int64)v119, v65);
      v67 = "Battery charge limiting mode";
      if ( (*(_DWORD *)(a1 + 164) & 0x10) == 0 )
      {
        v67 = v66;
      }
      tlgCreate1Sz_char((__int64)v120, v67);
      v69 = "Battery charging state power supply present";
      if ( (*(_DWORD *)(a1 + 164) & 0x20) == 0 )
      {
        v69 = v68;
      }
      tlgCreate1Sz_char((__int64)v121, v69);
      v71 = "Battery charging state adequate";
      if ( (*(_DWORD *)(a1 + 164) & 0x40) == 0 )
      {
        v71 = v70;
      }
      tlgCreate1Sz_char((__int64)v122, v71);
      v73 = "Battery trip point supported";
      if ( (*(_DWORD *)(a1 + 164) & 0x80u) == 0 )
      {
        v73 = v72;
      }
      tlgCreate1Sz_char((__int64)v123, v73);
      v75 = "Platform BCL Enabled";
      if ( (word_140F0C7C0 & 1) == 0 )
      {
        v75 = v74;
      }
      tlgCreate1Sz_char((__int64)v124, v75);
      v76 = *(unsigned int *)(a1 + 128);
      v77 = *(unsigned int *)(a1 + 168);
      if ( (_DWORD)v76 )
      {
        v78 = (((unsigned int)v76 >> 1) + 100 * (_DWORD)v77) / (unsigned int)v76;
      }
      else
      {
        v78 = 0;
      }
      v87 = v78;
      v125[0] = &v87;
      v79 = v77;
      v125[1] = 4LL;
      if ( (_DWORD)v76 )
      {
        v80 = 100000 * v77 / v76;
        v79 = v77;
      }
      else
      {
        LODWORD(v80) = 0;
      }
      v85 = v79;
      v47 = (unsigned __int8 *)byte_14004CCE5;
      v86 = v80;
      v128 = &v85;
      v126 = &v86;
      v130 = &v84;
      v83 = *(_DWORD *)(a1 + 172);
      v132 = &v83;
      v82 = *(_DWORD *)(a1 + 176);
      v134 = &v82;
      v81 = 29;
      v127 = 4LL;
      v84 = v76;
    }
    v129 = 4LL;
    v131 = 4LL;
    v133 = 4LL;
    v135 = 4LL;
    return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07748, v47, 0LL, 0LL, v81, &v94);
  }
  return result;
}
