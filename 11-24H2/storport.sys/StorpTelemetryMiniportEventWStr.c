/*
 * XREFs of StorpTelemetryMiniportEventWStr
 * Callers:
 *     StorEtwRaidMiniportEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     memmove
 *     memset_0
 *     RaidAdapterFindUnit
 */

char __fastcall StorpTelemetryMiniportEventWStr(
        int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 *Unit; // rax
  unsigned int v14; // r12d
  _QWORD *v15; // r14
  _OWORD *v16; // r15
  _WORD *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  const wchar_t *v20; // rdx
  int v21; // r11d
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int8 *v25; // rdx
  const wchar_t *v26; // rdx
  __int64 v27; // r9
  __int64 *v28; // r10
  int v29; // r11d
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // r9
  __int64 v33; // r9
  int v34; // r11d
  __int64 v35; // r8
  char v36; // r14
  char v37; // r15
  char v38; // di
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 *v41; // r9
  const wchar_t *v42; // rdx
  __int64 v43; // r9
  int v44; // ecx
  __int64 v45; // r9
  __int64 *v46; // r10
  __int64 v47; // r9
  __int64 v48; // r9
  int v49; // r11d
  __int64 v50; // r8
  __int64 v51; // r9
  int v53; // [rsp+28h] [rbp-E0h]
  int v54; // [rsp+30h] [rbp-D8h]
  ULONG v55; // [rsp+38h] [rbp-D0h]
  char v56; // [rsp+48h] [rbp-C0h] BYREF
  char v57; // [rsp+49h] [rbp-BFh] BYREF
  char v58; // [rsp+4Ah] [rbp-BEh] BYREF
  char v59; // [rsp+4Bh] [rbp-BDh] BYREF
  int v60; // [rsp+4Ch] [rbp-BCh] BYREF
  int v61; // [rsp+50h] [rbp-B8h] BYREF
  int v62; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v63; // [rsp+58h] [rbp-B0h]
  __int64 v64; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+70h] [rbp-98h] BYREF
  __int64 v67; // [rsp+78h] [rbp-90h] BYREF
  __int64 v68; // [rsp+80h] [rbp-88h] BYREF
  __int64 v69; // [rsp+88h] [rbp-80h] BYREF
  __int64 v70; // [rsp+90h] [rbp-78h] BYREF
  __int64 v71; // [rsp+98h] [rbp-70h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v73; // [rsp+A8h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR v74[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v75; // [rsp+D8h] [rbp-30h]
  __int64 v76; // [rsp+E0h] [rbp-28h]
  char *v77; // [rsp+E8h] [rbp-20h]
  __int64 v78; // [rsp+F0h] [rbp-18h]
  _BYTE v79[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v80; // [rsp+108h] [rbp+0h]
  __int64 v81; // [rsp+110h] [rbp+8h]
  int *v82; // [rsp+118h] [rbp+10h]
  __int64 v83; // [rsp+120h] [rbp+18h]
  __int64 v84; // [rsp+128h] [rbp+20h]
  __int64 v85; // [rsp+130h] [rbp+28h]
  int *v86; // [rsp+138h] [rbp+30h]
  __int64 v87; // [rsp+140h] [rbp+38h]
  __int64 *v88; // [rsp+148h] [rbp+40h] BYREF
  int v89; // [rsp+150h] [rbp+48h]
  int v90; // [rsp+154h] [rbp+4Ch]
  char *v91; // [rsp+158h] [rbp+50h] BYREF
  __int64 v92; // [rsp+160h] [rbp+58h]
  char *v93; // [rsp+168h] [rbp+60h]
  __int64 v94; // [rsp+170h] [rbp+68h]
  char *v95; // [rsp+178h] [rbp+70h] BYREF
  __int64 v96; // [rsp+180h] [rbp+78h]
  __int64 *v97; // [rsp+188h] [rbp+80h]
  __int64 v98; // [rsp+190h] [rbp+88h]
  _BYTE v99[16]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v100[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v101[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 *v102; // [rsp+1C8h] [rbp+C0h]
  __int64 v103; // [rsp+1D0h] [rbp+C8h]
  _BYTE v104[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 *v105; // [rsp+1E8h] [rbp+E0h]
  __int64 v106; // [rsp+1F0h] [rbp+E8h]
  _BYTE v107[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 *v108; // [rsp+208h] [rbp+100h]
  __int64 v109; // [rsp+210h] [rbp+108h]
  _BYTE v110[16]; // [rsp+218h] [rbp+110h] BYREF
  __int64 *v111; // [rsp+228h] [rbp+120h]
  __int64 v112; // [rsp+230h] [rbp+128h]
  _BYTE v113[16]; // [rsp+238h] [rbp+130h] BYREF
  __int64 *v114; // [rsp+248h] [rbp+140h]
  __int64 v115; // [rsp+250h] [rbp+148h]
  _BYTE v116[16]; // [rsp+258h] [rbp+150h] BYREF
  __int64 *v117; // [rsp+268h] [rbp+160h]
  __int64 v118; // [rsp+270h] [rbp+168h]
  _BYTE v119[16]; // [rsp+278h] [rbp+170h] BYREF
  __int64 *v120; // [rsp+288h] [rbp+180h]
  __int64 v121; // [rsp+290h] [rbp+188h]
  _BYTE v122[16]; // [rsp+298h] [rbp+190h] BYREF
  __int64 *v123; // [rsp+2A8h] [rbp+1A0h]
  __int64 v124; // [rsp+2B0h] [rbp+1A8h]
  _BYTE v125[16]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 *v126; // [rsp+2C8h] [rbp+1C0h]
  __int64 v127; // [rsp+2D0h] [rbp+1C8h]
  _OWORD v128[8]; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v129; // [rsp+360h] [rbp+258h]
  wchar_t v130[68]; // [rsp+368h] [rbp+260h] BYREF
  __int64 v131; // [rsp+3F0h] [rbp+2E8h]
  wchar_t v132[68]; // [rsp+3F8h] [rbp+2F0h] BYREF
  __int64 v133; // [rsp+480h] [rbp+378h]
  wchar_t v134[68]; // [rsp+488h] [rbp+380h] BYREF
  __int64 v135; // [rsp+510h] [rbp+408h]
  wchar_t v136[68]; // [rsp+518h] [rbp+410h] BYREF
  __int64 v137; // [rsp+5A0h] [rbp+498h]
  wchar_t v138[68]; // [rsp+5A8h] [rbp+4A0h] BYREF
  __int64 v139; // [rsp+630h] [rbp+528h]
  wchar_t v140[68]; // [rsp+638h] [rbp+530h] BYREF
  __int64 v141; // [rsp+6C0h] [rbp+5B8h]
  wchar_t v142[68]; // [rsp+6C8h] [rbp+5C0h] BYREF
  int v143[2]; // [rsp+750h] [rbp+648h]
  __int128 v144; // [rsp+758h] [rbp+650h] BYREF
  char v145; // [rsp+768h] [rbp+660h]
  __int64 v146; // [rsp+778h] [rbp+670h] BYREF
  wchar_t v147; // [rsp+780h] [rbp+678h]

  LODWORD(v63) = a1;
  memset_0(v128, 0, 0x480uLL);
  memset_0(&v146, 0, 0x82uLL);
  v60 = 0;
  v11 = -1LL;
  v145 = 0;
  v12 = -1LL;
  v144 = 0LL;
  v73 = 0LL;
  do
  {
    ++v12;
  }
  while ( a2[v12] );
  if ( (_DWORD)v12 )
  {
    v35 = 64LL;
    if ( (unsigned int)v12 < 0x40 )
    {
      v35 = (unsigned int)v12;
    }
    memmove(&v146, a2, 2 * v35);
    LOWORD(Unit) = aNull_0[4];
  }
  else
  {
    LOWORD(Unit) = aNull_0[4];
    v147 = aNull_0[4];
    v146 = *(_QWORD *)L"NULL";
  }
  v14 = 0;
  if ( a6 )
  {
    v15 = a8;
    v16 = v128;
    do
    {
      v17 = *(_WORD **)((char *)v15 + a7 - (_QWORD)a8);
      if ( !v17 )
      {
        goto LABEL_11;
      }
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( v17[v18] );
      if ( (_DWORD)v18 )
      {
        v19 = 64LL;
        if ( (unsigned int)v18 < 0x40 )
        {
          v19 = (unsigned int)v18;
        }
        memmove(&v128[9 * v14], v17, 2 * v19);
        *((_QWORD *)v16 + 17) = *v15;
        LOWORD(Unit) = aNull_0[4];
      }
      else
      {
LABEL_11:
        *(_QWORD *)v16 = *(_QWORD *)L"NULL";
        *((_WORD *)v16 + 4) = (_WORD)Unit;
      }
      ++v14;
      ++v15;
      v16 += 9;
    }
    while ( v14 < a6 );
  }
  if ( !a4 )
  {
    goto LABEL_17;
  }
  if ( *(_WORD *)a4 != 1 )
  {
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a4 + 4) < 4u )
  {
    goto LABEL_17;
  }
  v36 = *(_BYTE *)(a4 + 8);
  v37 = *(_BYTE *)(a4 + 9);
  v38 = *(_BYTE *)(a4 + 10);
  BYTE2(v60) = v38;
  LOBYTE(v60) = v36;
  BYTE1(v60) = v37;
  Unit = RaidAdapterFindUnit(a3, v60);
  v41 = Unit;
  if ( Unit )
  {
    Unit = (__int64 *)Unit[20];
    if ( Unit )
    {
      v144 = *(_OWORD *)((char *)Unit + 90);
    }
    if ( a5 )
    {
      if ( (unsigned int)dword_140175178 > 5 )
      {
        if ( (qword_140175188 & 0x400000000000LL) == 0
          || (LOBYTE(Unit) = 1, (qword_140175190 & 0x400000000000LL) != qword_140175190) )
        {
          LOBYTE(Unit) = 0;
        }
        if ( (_BYTE)Unit )
        {
          v26 = *(const wchar_t **)(a3 + 4720);
          v75 = &v72;
          v72 = 0x1000000LL;
          v77 = &v56;
          v76 = 8LL;
          v56 = 1;
          v78 = 1LL;
          tlgCreate1Sz_wchar_t((__int64)v79, v26);
          v30 = *(_DWORD *)(v27 + 3432);
          v80 = &v62;
          v61 = *(_DWORD *)(a3 + 56);
          v82 = &v61;
          v84 = a3 + 5064;
          v60 = v63;
          v86 = &v60;
          v31 = -1LL;
          v62 = v30;
          v81 = 4LL;
          v83 = 4LL;
          v85 = 16LL;
          v87 = 4LL;
          do
          {
            ++v31;
          }
          while ( *((_WORD *)&v146 + v31) != (_WORD)v29 );
          v90 = v29;
          v89 = 2 * v31 + 2;
          v88 = &v146;
          v91 = &v59;
          v59 = v36;
          v93 = &v58;
          v92 = 1LL;
          v95 = &v57;
          v58 = v37;
          v94 = 1LL;
          v57 = v38;
          v96 = 1LL;
          v97 = v28;
          v98 = 16LL;
          tlgCreate1Sz_char((__int64)v99, (char *)(v27 + 168));
          tlgCreate1Sz_char((__int64)v100, (char *)(v32 + 177));
          tlgCreate1Sz_char((__int64)v101, (char *)(v33 + 242));
          do
          {
            ++v11;
          }
          while ( *((_BYTE *)&v144 + v11) != (_BYTE)v34 );
          HIDWORD(v103) = v34;
          v102 = (__int64 *)&v144;
          LODWORD(v103) = v11 + 1;
          tlgCreate1Sz_wchar_t((__int64)v104, (const wchar_t *)v128);
          v71 = v129;
          v105 = &v71;
          v106 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v107, v130);
          v70 = v131;
          v108 = &v70;
          v109 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v110, v132);
          v69 = v133;
          v111 = &v69;
          v112 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v113, v134);
          v68 = v135;
          v114 = &v68;
          v115 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v116, v136);
          v67 = v137;
          v117 = &v67;
          v118 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v119, v138);
          v66 = v139;
          v120 = &v66;
          v121 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v122, v140);
          v65 = v141;
          v123 = &v65;
          v124 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v125, v142);
          v127 = 8LL;
          v126 = &v64;
          v25 = (unsigned __int8 *)&dword_140163963;
          v55 = 34;
          goto LABEL_37;
        }
      }
    }
    else if ( (unsigned int)dword_140175178 > 5 )
    {
      LOBYTE(Unit) = tlgKeywordOn(v39, 0x400000000000LL, v40, v41);
      if ( (_BYTE)Unit )
      {
        v42 = *(const wchar_t **)(a3 + 4720);
        v75 = &v64;
        v64 = 0x1000000LL;
        v77 = &v57;
        v76 = 8LL;
        v57 = 1;
        v78 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v79, v42);
        v44 = *(_DWORD *)(v43 + 3432);
        v80 = &v60;
        v61 = *(_DWORD *)(a3 + 56);
        v82 = &v61;
        v84 = a3 + 5064;
        v62 = v63;
        v60 = v44;
        v86 = &v62;
        v81 = 4LL;
        v83 = 4LL;
        v85 = 16LL;
        v87 = 4LL;
        tlgCreate1Sz_wchar_t((__int64)&v88, (const wchar_t *)&v146);
        v58 = v36;
        v91 = &v58;
        v92 = 1LL;
        v93 = &v59;
        v59 = v37;
        v95 = &v56;
        v94 = 1LL;
        v56 = v38;
        v96 = 1LL;
        v97 = v46;
        v98 = 16LL;
        tlgCreate1Sz_char((__int64)v99, (char *)(v45 + 168));
        tlgCreate1Sz_char((__int64)v100, (char *)(v47 + 177));
        tlgCreate1Sz_char((__int64)v101, (char *)(v48 + 242));
        do
        {
          ++v11;
        }
        while ( *((_BYTE *)&v144 + v11) != (_BYTE)v49 );
        HIDWORD(v103) = v49;
        v102 = (__int64 *)&v144;
        LODWORD(v103) = v11 + 1;
        tlgCreate1Sz_wchar_t((__int64)v104, (const wchar_t *)v128);
        v65 = v129;
        v105 = &v65;
        v106 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v107, v130);
        v66 = v131;
        v108 = &v66;
        v109 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v110, v132);
        v67 = v133;
        v111 = &v67;
        v112 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v113, v134);
        v68 = v135;
        v114 = &v68;
        v115 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v116, v136);
        v69 = v137;
        v117 = &v69;
        v118 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v119, v138);
        v70 = v139;
        v120 = &v70;
        v121 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v122, v140);
        v71 = v141;
        v123 = &v71;
        v124 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v125, v142);
        v126 = &v72;
        v72 = *(_QWORD *)v143;
        v127 = 8LL;
        LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v143, byte_1401661BC, v50, v51, v53, v54, 0x22u, v74);
      }
    }
  }
  else
  {
LABEL_17:
    if ( (unsigned int)dword_140175178 > 5 )
    {
      if ( (qword_140175188 & 0x400000000000LL) == 0
        || (LOBYTE(Unit) = 1, (qword_140175190 & 0x400000000000LL) != qword_140175190) )
      {
        LOBYTE(Unit) = 0;
      }
      if ( (_BYTE)Unit )
      {
        v20 = *(const wchar_t **)(a3 + 4720);
        v75 = &v72;
        v72 = 0x1000000LL;
        v77 = &v56;
        v76 = 8LL;
        v56 = 1;
        v78 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v79, v20);
        v22 = *(_DWORD *)(a3 + 4276);
        v80 = &v62;
        v61 = *(_DWORD *)(a3 + 56);
        v82 = &v61;
        v84 = a3 + 5064;
        v60 = v63;
        v86 = &v60;
        v62 = v22;
        v81 = 4LL;
        v83 = 4LL;
        v85 = 16LL;
        v87 = 4LL;
        do
        {
          ++v11;
        }
        while ( *((_WORD *)&v146 + v11) != (_WORD)v21 );
        v90 = v21;
        v88 = &v146;
        v89 = 2 * v11 + 2;
        tlgCreate1Sz_wchar_t((__int64)&v91, (const wchar_t *)v128);
        v71 = v129;
        v93 = (char *)&v71;
        v94 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)&v95, v130);
        v70 = v131;
        v97 = &v70;
        v98 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v99, v132);
        v69 = v133;
        v100[0] = &v69;
        v100[1] = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v101, v134);
        v68 = v135;
        v102 = &v68;
        v103 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v104, v136);
        v67 = v137;
        v105 = &v67;
        v106 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v107, v138);
        v66 = v139;
        v108 = &v66;
        v109 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v110, v140);
        v65 = v141;
        v111 = &v65;
        v112 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v113, v142);
        v115 = 8LL;
        v114 = &v64;
        v25 = (unsigned __int8 *)&unk_140166F8F;
        v55 = 26;
LABEL_37:
        v64 = *(_QWORD *)v143;
        LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v143, v25, v23, v24, v53, v54, v55, v74);
      }
    }
  }
  return (char)Unit;
}
