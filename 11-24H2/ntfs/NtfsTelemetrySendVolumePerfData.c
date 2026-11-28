/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x140100ED4
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x14022B8B0 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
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
  char v25; // [rsp+38h] [rbp-D0h] BYREF
  bool v26; // [rsp+39h] [rbp-CFh] BYREF
  __int16 v27; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v28; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v29; // [rsp+44h] [rbp-C4h] BYREF
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  int v31; // [rsp+4Ch] [rbp-BCh] BYREF
  int v32; // [rsp+50h] [rbp-B8h] BYREF
  int v33; // [rsp+54h] [rbp-B4h] BYREF
  int v34; // [rsp+58h] [rbp-B0h] BYREF
  int v35; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v36; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h] BYREF
  __int64 v40; // [rsp+80h] [rbp-88h] BYREF
  __int64 v41; // [rsp+88h] [rbp-80h] BYREF
  __int64 v42; // [rsp+90h] [rbp-78h] BYREF
  __int64 v43; // [rsp+98h] [rbp-70h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-30h] BYREF
  char v52[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v53; // [rsp+108h] [rbp+0h]
  __int64 v54; // [rsp+110h] [rbp+8h]
  __int64 v55; // [rsp+118h] [rbp+10h]
  __int64 v56; // [rsp+120h] [rbp+18h]
  int *v57; // [rsp+128h] [rbp+20h]
  __int64 v58; // [rsp+130h] [rbp+28h]
  __int64 v59; // [rsp+138h] [rbp+30h]
  __int64 v60; // [rsp+140h] [rbp+38h]
  __int64 v61; // [rsp+148h] [rbp+40h]
  __int64 v62; // [rsp+150h] [rbp+48h]
  char *v63; // [rsp+158h] [rbp+50h]
  __int64 v64; // [rsp+160h] [rbp+58h]
  __int64 v65; // [rsp+168h] [rbp+60h]
  __int64 v66; // [rsp+170h] [rbp+68h]
  _DWORD *v67; // [rsp+178h] [rbp+70h]
  __int64 v68; // [rsp+180h] [rbp+78h]
  __int64 v69; // [rsp+188h] [rbp+80h]
  _DWORD v70[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v71; // [rsp+198h] [rbp+90h]
  __int64 v72; // [rsp+1A0h] [rbp+98h]
  __int64 v73; // [rsp+1A8h] [rbp+A0h]
  _DWORD v74[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v75; // [rsp+1B8h] [rbp+B0h]
  __int64 v76; // [rsp+1C0h] [rbp+B8h]
  __int64 v77; // [rsp+1C8h] [rbp+C0h]
  _DWORD v78[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v79; // [rsp+1D8h] [rbp+D0h]
  __int64 v80; // [rsp+1E0h] [rbp+D8h]
  __int64 v81; // [rsp+1E8h] [rbp+E0h]
  _DWORD v82[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  int *v83; // [rsp+1F8h] [rbp+F0h]
  __int64 v84; // [rsp+200h] [rbp+F8h]
  int *v85; // [rsp+208h] [rbp+100h]
  __int64 v86; // [rsp+210h] [rbp+108h]
  bool *v87; // [rsp+218h] [rbp+110h]
  __int64 v88; // [rsp+220h] [rbp+118h]
  int *v89; // [rsp+228h] [rbp+120h]
  __int64 v90; // [rsp+230h] [rbp+128h]
  __int64 *v91; // [rsp+238h] [rbp+130h]
  __int64 v92; // [rsp+240h] [rbp+138h]
  char v93[16]; // [rsp+248h] [rbp+140h] BYREF
  __int64 *v94; // [rsp+258h] [rbp+150h]
  __int64 v95; // [rsp+260h] [rbp+158h]
  __int64 *v96; // [rsp+268h] [rbp+160h]
  __int64 v97; // [rsp+270h] [rbp+168h]
  __int64 *v98; // [rsp+278h] [rbp+170h]
  __int64 v99; // [rsp+280h] [rbp+178h]
  __int64 *v100; // [rsp+288h] [rbp+180h]
  __int64 v101; // [rsp+290h] [rbp+188h]
  __int64 *v102; // [rsp+298h] [rbp+190h]
  __int64 v103; // [rsp+2A0h] [rbp+198h]
  __int64 *v104; // [rsp+2A8h] [rbp+1A0h]
  __int64 v105; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v106; // [rsp+2B8h] [rbp+1B0h]
  __int64 v107; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v108; // [rsp+2C8h] [rbp+1C0h]
  __int64 v109; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v110; // [rsp+2D8h] [rbp+1D0h]
  __int64 v111; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v112; // [rsp+2E8h] [rbp+1E0h]
  __int64 v113; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v114; // [rsp+2F8h] [rbp+1F0h]
  __int64 v115; // [rsp+300h] [rbp+1F8h]
  __int64 *v116; // [rsp+308h] [rbp+200h]
  __int64 v117; // [rsp+310h] [rbp+208h]
  __int64 *v118; // [rsp+318h] [rbp+210h]
  __int64 v119; // [rsp+320h] [rbp+218h]
  __int64 *v120; // [rsp+328h] [rbp+220h]
  __int64 v121; // [rsp+330h] [rbp+228h]
  __int16 *v122; // [rsp+338h] [rbp+230h]
  __int64 v123; // [rsp+340h] [rbp+238h]
  void *v124; // [rsp+348h] [rbp+240h]
  int v125; // [rsp+350h] [rbp+248h]
  int v126; // [rsp+354h] [rbp+24Ch]
  __int16 *v127; // [rsp+358h] [rbp+250h]
  __int64 v128; // [rsp+360h] [rbp+258h]
  __int64 v129; // [rsp+368h] [rbp+260h]
  int v130; // [rsp+370h] [rbp+268h]
  int v131; // [rsp+374h] [rbp+26Ch]
  __int16 *v132; // [rsp+378h] [rbp+270h]
  __int64 v133; // [rsp+380h] [rbp+278h]
  __int64 v134; // [rsp+388h] [rbp+280h]
  int v135; // [rsp+390h] [rbp+288h]
  int v136; // [rsp+394h] [rbp+28Ch]
  int *v137; // [rsp+398h] [rbp+290h]
  __int64 v138; // [rsp+3A0h] [rbp+298h]
  __int64 v139; // [rsp+3A8h] [rbp+2A0h]
  int v140; // [rsp+3B0h] [rbp+2A8h]
  int v141; // [rsp+3B4h] [rbp+2ACh]
  int *v142; // [rsp+3B8h] [rbp+2B0h]
  __int64 v143; // [rsp+3C0h] [rbp+2B8h]
  __int64 v144; // [rsp+3C8h] [rbp+2C0h]
  int v145; // [rsp+3D0h] [rbp+2C8h]
  int v146; // [rsp+3D4h] [rbp+2CCh]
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
        v37 = 0x1000000LL;
        v53 = &v37;
        v55 = a2 + 7824;
        v32 = *(_DWORD *)(a2 + 8536);
        v57 = &v32;
        v59 = a2 + 8512;
        v61 = a2 + 8528;
        v6 = *(_DWORD *)(a2 + 4) & 0xC00;
        v54 = 8LL;
        v56 = 16LL;
        v58 = 4LL;
        v60 = 16LL;
        v62 = 8LL;
        if ( v6 != 2048 && (v7 = *(_QWORD *)(a2 + 248)) != 0 && (v8 = *(_QWORD *)(v7 + 16)) != 0 )
          v9 = BYTE1(*(_DWORD *)(v8 + 48)) & 1;
        else
          v9 = 0;
        v10 = *(_DWORD *)(a2 + 6660);
        v11 = 0;
        v25 = v9;
        v63 = &v25;
        v65 = a2 + 7808;
        v67 = v70;
        v69 = *(_QWORD *)(a2 + 6672);
        v70[0] = *(unsigned __int16 *)(a2 + 6664);
        v71 = v74;
        v73 = *(_QWORD *)(a2 + 6688);
        v74[0] = *(unsigned __int16 *)(a2 + 6680);
        v75 = v78;
        v77 = *(_QWORD *)(a2 + 6704);
        v78[0] = *(unsigned __int16 *)(a2 + 6696);
        v79 = v82;
        v81 = *(_QWORD *)(a2 + 6720);
        v82[0] = *(unsigned __int16 *)(a2 + 6712);
        v64 = 1LL;
        v66 = 16LL;
        v83 = &v33;
        if ( (unsigned int)(v10 - 1) <= 0x13 )
          v11 = v10;
        v34 = *(_DWORD *)(a2 + 6792);
        v85 = &v34;
        v12 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        v33 = v11;
        v26 = v12;
        v13 = (const WCHAR *)NtfsIoTypeStringMap[v5];
        v87 = &v26;
        v89 = &v35;
        v38 = qword_140098C10;
        v91 = &v38;
        v68 = 2LL;
        v70[1] = 0;
        v72 = 2LL;
        v74[1] = 0;
        v76 = 2LL;
        v78[1] = 0;
        v80 = 2LL;
        v82[1] = 0;
        v84 = 4LL;
        v86 = 4LL;
        v88 = 1LL;
        v35 = 5;
        v90 = 4LL;
        v92 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v93, v13);
        v94 = &v39;
        v40 = *(_QWORD *)(v14 + 24);
        v39 = qword_140098C08;
        v95 = 8LL;
        v96 = &v40;
        LODWORD(v36) = *((_DWORD *)v15 + 110);
        v98 = &v36;
        v41 = v15[5];
        v100 = &v41;
        v42 = v15[6];
        v102 = &v42;
        v43 = v15[52];
        v104 = &v43;
        v44 = v15[54];
        v106 = &v44;
        v45 = v15[51];
        v108 = &v45;
        v46 = v15[53];
        v110 = &v46;
        v47 = v15[7];
        v112 = &v47;
        v48 = v15[36];
        v114 = &v48;
        v49 = v15[37];
        v116 = &v49;
        v50 = v15[21];
        v118 = &v50;
        v51 = v15[35];
        v120 = &v51;
        v27 = WORD1(qword_1400989C0);
        v122 = &v27;
        v125 = 8 * WORD1(qword_1400989C0);
        v124 = &unk_1400989C8;
        v16 = *((unsigned __int16 *)v15 + 18);
        v127 = &v28;
        v17 = *v15;
        v28 = v16;
        v129 = v17;
        v97 = 8LL;
        v99 = 4LL;
        v101 = 8LL;
        v103 = 8LL;
        v105 = 8LL;
        v107 = 8LL;
        v109 = 8LL;
        v111 = 8LL;
        v113 = 8LL;
        v115 = 8LL;
        v117 = 8LL;
        v119 = 8LL;
        v121 = 8LL;
        v123 = 2LL;
        v126 = 0;
        v128 = 2LL;
        v130 = 8 * v16;
        v18 = *((unsigned __int16 *)v15 + 16);
        v132 = &v29;
        v19 = v15[2];
        v29 = v18;
        v134 = v19;
        v135 = 8 * v18;
        v20 = *((unsigned __int16 *)v15 + 17);
        v137 = &v30;
        v21 = v15[1];
        LOWORD(v30) = v20;
        v139 = v21;
        v140 = 8 * v20;
        v22 = *((unsigned __int16 *)v15 + 19);
        v142 = &v31;
        v23 = v15[3];
        LOWORD(v31) = v22;
        v144 = v23;
        v145 = 8 * v22;
        v131 = 0;
        v133 = 2LL;
        v136 = 0;
        v138 = 2LL;
        v141 = 0;
        v143 = 2LL;
        v146 = 0;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_1400961B8,
                       byte_1400720A6,
                       0LL,
                       0LL,
                       0x2Fu,
                       (PEVENT_DATA_DESCRIPTOR)v52);
      }
    }
  }
  return (char)v2;
}
