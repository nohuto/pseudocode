/*
 * XREFs of NtfsTelemetrySendVolumePerfData
 * Callers:
 *     NtfsIoPerfSendVolumeData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  unsigned __int16 i; // di
  __int64 v5; // r11
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // al
  int v10; // ecx
  int v11; // edx
  bool v12; // al
  const WCHAR *v13; // rdx
  __int64 v14; // r9
  __int64 *v15; // r10
  int v16; // ecx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  int v29; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h] BYREF
  __int64 v38; // [rsp+98h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]
  __int64 v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  __int64 *v52; // [rsp+128h] [rbp+20h]
  __int64 v53; // [rsp+130h] [rbp+28h]
  __int64 v54; // [rsp+138h] [rbp+30h]
  __int64 v55; // [rsp+140h] [rbp+38h]
  __int64 v56; // [rsp+148h] [rbp+40h]
  __int64 v57; // [rsp+150h] [rbp+48h]
  __int64 *v58; // [rsp+158h] [rbp+50h]
  __int64 v59; // [rsp+160h] [rbp+58h]
  __int64 v60; // [rsp+168h] [rbp+60h]
  __int64 v61; // [rsp+170h] [rbp+68h]
  _DWORD *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  __int64 v64; // [rsp+188h] [rbp+80h]
  _DWORD v65[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v66; // [rsp+198h] [rbp+90h]
  __int64 v67; // [rsp+1A0h] [rbp+98h]
  __int64 v68; // [rsp+1A8h] [rbp+A0h]
  _DWORD v69[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v70; // [rsp+1B8h] [rbp+B0h]
  __int64 v71; // [rsp+1C0h] [rbp+B8h]
  __int64 v72; // [rsp+1C8h] [rbp+C0h]
  _DWORD v73[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v74; // [rsp+1D8h] [rbp+D0h]
  __int64 v75; // [rsp+1E0h] [rbp+D8h]
  __int64 v76; // [rsp+1E8h] [rbp+E0h]
  _DWORD v77[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  char *v78; // [rsp+1F8h] [rbp+F0h]
  __int64 v79; // [rsp+200h] [rbp+F8h]
  int *v80; // [rsp+208h] [rbp+100h]
  __int64 v81; // [rsp+210h] [rbp+108h]
  char *v82; // [rsp+218h] [rbp+110h]
  __int64 v83; // [rsp+220h] [rbp+118h]
  int *v84; // [rsp+228h] [rbp+120h]
  __int64 v85; // [rsp+230h] [rbp+128h]
  __int64 *v86; // [rsp+238h] [rbp+130h]
  __int64 v87; // [rsp+240h] [rbp+138h]
  _BYTE v88[16]; // [rsp+248h] [rbp+140h] BYREF
  __int64 *v89; // [rsp+258h] [rbp+150h]
  __int64 v90; // [rsp+260h] [rbp+158h]
  __int64 *v91; // [rsp+268h] [rbp+160h]
  __int64 v92; // [rsp+270h] [rbp+168h]
  __int64 *v93; // [rsp+278h] [rbp+170h]
  __int64 v94; // [rsp+280h] [rbp+178h]
  __int64 *v95; // [rsp+288h] [rbp+180h]
  __int64 v96; // [rsp+290h] [rbp+188h]
  __int64 *v97; // [rsp+298h] [rbp+190h]
  __int64 v98; // [rsp+2A0h] [rbp+198h]
  __int64 *v99; // [rsp+2A8h] [rbp+1A0h]
  __int64 v100; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v101; // [rsp+2B8h] [rbp+1B0h]
  __int64 v102; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v103; // [rsp+2C8h] [rbp+1C0h]
  __int64 v104; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v105; // [rsp+2D8h] [rbp+1D0h]
  __int64 v106; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v107; // [rsp+2E8h] [rbp+1E0h]
  __int64 v108; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v109; // [rsp+2F8h] [rbp+1F0h]
  __int64 v110; // [rsp+300h] [rbp+1F8h]
  __int64 *v111; // [rsp+308h] [rbp+200h]
  __int64 v112; // [rsp+310h] [rbp+208h]
  __int64 *v113; // [rsp+318h] [rbp+210h]
  __int64 v114; // [rsp+320h] [rbp+218h]
  __int64 *v115; // [rsp+328h] [rbp+220h]
  __int64 v116; // [rsp+330h] [rbp+228h]
  char *v117; // [rsp+338h] [rbp+230h]
  __int64 v118; // [rsp+340h] [rbp+238h]
  void *v119; // [rsp+348h] [rbp+240h]
  int v120; // [rsp+350h] [rbp+248h]
  int v121; // [rsp+354h] [rbp+24Ch]
  __int64 *v122; // [rsp+358h] [rbp+250h]
  __int64 v123; // [rsp+360h] [rbp+258h]
  __int64 v124; // [rsp+368h] [rbp+260h]
  int v125; // [rsp+370h] [rbp+268h]
  int v126; // [rsp+374h] [rbp+26Ch]
  char *v127; // [rsp+378h] [rbp+270h]
  __int64 v128; // [rsp+380h] [rbp+278h]
  __int64 v129; // [rsp+388h] [rbp+280h]
  int v130; // [rsp+390h] [rbp+288h]
  int v131; // [rsp+394h] [rbp+28Ch]
  __int64 *v132; // [rsp+398h] [rbp+290h]
  __int64 v133; // [rsp+3A0h] [rbp+298h]
  __int64 v134; // [rsp+3A8h] [rbp+2A0h]
  int v135; // [rsp+3B0h] [rbp+2A8h]
  int v136; // [rsp+3B4h] [rbp+2ACh]
  char *v137; // [rsp+3B8h] [rbp+2B0h]
  __int64 v138; // [rsp+3C0h] [rbp+2B8h]
  __int64 v139; // [rsp+3C8h] [rbp+2C0h]
  int v140; // [rsp+3D0h] [rbp+2C8h]
  int v141; // [rsp+3D4h] [rbp+2CCh]
  _UNKNOWN *retaddr; // [rsp+400h] [rbp+2F8h] BYREF

  v2 = &retaddr;
  for ( i = 0; i < (unsigned __int16)dword_140098A98; ++i )
  {
    v2 = *(_UNKNOWN ***)(IoPerfGlobalContext + 48LL * i + 16);
    if ( *(_QWORD *)(qword_140098BE8 + 448LL * i + 40) > (__int64)v2 && (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1400961B8, 0x200000000000LL);
      if ( (_BYTE)v2 )
      {
        v32 = 0x1000000LL;
        v48 = &v32;
        v50 = a2 + 7824;
        LODWORD(v28) = *(_DWORD *)(a2 + 8536);
        v52 = &v28;
        v54 = a2 + 8512;
        v56 = a2 + 8528;
        v6 = *(_DWORD *)(a2 + 4) & 0xC00;
        v49 = 8LL;
        v51 = 16LL;
        v53 = 4LL;
        v55 = 16LL;
        v57 = 8LL;
        if ( v6 != 2048 && (v7 = *(_QWORD *)(a2 + 248)) != 0 && (v8 = *(_QWORD *)(v7 + 16)) != 0 )
        {
          v9 = BYTE1(*(_DWORD *)(v8 + 48)) & 1;
        }
        else
        {
          v9 = 0;
        }
        v10 = *(_DWORD *)(a2 + 6660);
        v11 = 0;
        LOBYTE(v25) = v9;
        v58 = &v25;
        v60 = a2 + 7808;
        v62 = v65;
        v64 = *(_QWORD *)(a2 + 6672);
        v65[0] = *(unsigned __int16 *)(a2 + 6664);
        v66 = v69;
        v68 = *(_QWORD *)(a2 + 6688);
        v69[0] = *(unsigned __int16 *)(a2 + 6680);
        v70 = v73;
        v72 = *(_QWORD *)(a2 + 6704);
        v73[0] = *(unsigned __int16 *)(a2 + 6696);
        v74 = v77;
        v76 = *(_QWORD *)(a2 + 6720);
        v77[0] = *(unsigned __int16 *)(a2 + 6712);
        v59 = 1LL;
        v61 = 16LL;
        v78 = (char *)&v28 + 4;
        if ( (unsigned int)(v10 - 1) <= 0x13 )
        {
          v11 = v10;
        }
        v29 = *(_DWORD *)(a2 + 6792);
        v80 = &v29;
        v12 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        HIDWORD(v28) = v11;
        BYTE1(v25) = v12;
        v13 = NtfsIoTypeStringMap[v5];
        v82 = (char *)&v25 + 1;
        v84 = &v30;
        v33 = qword_140098C10;
        v86 = &v33;
        v63 = 2LL;
        v65[1] = 0;
        v67 = 2LL;
        v69[1] = 0;
        v71 = 2LL;
        v73[1] = 0;
        v75 = 2LL;
        v77[1] = 0;
        v79 = 4LL;
        v81 = 4LL;
        v83 = 1LL;
        v30 = 5;
        v85 = 4LL;
        v87 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v88, v13);
        v89 = &v34;
        v35 = *(_QWORD *)(v14 + 24);
        v34 = qword_140098C08;
        v90 = 8LL;
        v91 = &v35;
        LODWORD(v31) = *((_DWORD *)v15 + 110);
        v93 = &v31;
        v36 = v15[5];
        v95 = &v36;
        v37 = v15[6];
        v97 = &v37;
        v38 = v15[52];
        v99 = &v38;
        v39 = v15[54];
        v101 = &v39;
        v40 = v15[51];
        v103 = &v40;
        v41 = v15[53];
        v105 = &v41;
        v42 = v15[7];
        v107 = &v42;
        v43 = v15[36];
        v109 = &v43;
        v44 = v15[37];
        v111 = &v44;
        v45 = v15[21];
        v113 = &v45;
        v46 = v15[35];
        v115 = &v46;
        WORD2(v25) = WORD1(qword_1400989C0[0]);
        v117 = (char *)&v25 + 4;
        v120 = 8 * WORD1(qword_1400989C0[0]);
        v119 = &unk_1400989C8;
        v16 = *((unsigned __int16 *)v15 + 18);
        v122 = &v26;
        v17 = *v15;
        LOWORD(v26) = v16;
        v124 = v17;
        v92 = 8LL;
        v94 = 4LL;
        v96 = 8LL;
        v98 = 8LL;
        v100 = 8LL;
        v102 = 8LL;
        v104 = 8LL;
        v106 = 8LL;
        v108 = 8LL;
        v110 = 8LL;
        v112 = 8LL;
        v114 = 8LL;
        v116 = 8LL;
        v118 = 2LL;
        v121 = 0;
        v123 = 2LL;
        v125 = 8 * v16;
        v18 = *((unsigned __int16 *)v15 + 16);
        v127 = (char *)&v26 + 4;
        v19 = v15[2];
        WORD2(v26) = v18;
        v129 = v19;
        v130 = 8 * v18;
        v20 = *((unsigned __int16 *)v15 + 17);
        v132 = &v27;
        v21 = v15[1];
        LOWORD(v27) = v20;
        v134 = v21;
        v135 = 8 * v20;
        v22 = *((unsigned __int16 *)v15 + 19);
        v137 = (char *)&v27 + 4;
        v23 = v15[3];
        WORD2(v27) = v22;
        v139 = v23;
        v140 = 8 * v22;
        v126 = 0;
        v128 = 2LL;
        v131 = 0;
        v133 = 2LL;
        v136 = 0;
        v138 = 2LL;
        v141 = 0;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_1400961B8,
                       byte_1400720A6,
                       0LL,
                       0LL,
                       0x2Fu,
                       &v47,
                       v25,
                       v26,
                       v27,
                       v28);
      }
    }
  }
  return (char)v2;
}
