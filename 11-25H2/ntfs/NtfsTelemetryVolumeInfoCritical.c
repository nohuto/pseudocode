/*
 * XREFs of NtfsTelemetryVolumeInfoCritical @ 0x1401021AC
 * Callers:
 *     NtfsTelemetryCorruption @ 0x1400FE060 (NtfsTelemetryCorruption.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char NtfsTelemetryVolumeInfoCritical()
{
  _UNKNOWN **v0; // rax
  __int64 v1; // r9
  char *v2; // r10
  int v3; // r11d
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // al
  int v8; // ecx
  int v9; // edx
  bool v10; // al
  bool v11; // al
  char v13; // [rsp+38h] [rbp-D0h] BYREF
  bool v14; // [rsp+39h] [rbp-CFh] BYREF
  char v15; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v16; // [rsp+3Bh] [rbp-CDh] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h] BYREF
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  int v22; // [rsp+50h] [rbp-B8h] BYREF
  int v23; // [rsp+54h] [rbp-B4h] BYREF
  int v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  int v26; // [rsp+60h] [rbp-A8h] BYREF
  int v27; // [rsp+64h] [rbp-A4h] BYREF
  int v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h] BYREF
  __int64 v33; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-18h] BYREF
  char v47[32]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  char *v50; // [rsp+128h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+28h]
  __int64 v52; // [rsp+138h] [rbp+30h]
  __int64 v53; // [rsp+140h] [rbp+38h]
  _DWORD *v54; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  __int64 v56; // [rsp+158h] [rbp+50h]
  _DWORD v57[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v58; // [rsp+168h] [rbp+60h]
  __int64 v59; // [rsp+170h] [rbp+68h]
  __int64 v60; // [rsp+178h] [rbp+70h]
  _DWORD v61[2]; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v62; // [rsp+188h] [rbp+80h]
  __int64 v63; // [rsp+190h] [rbp+88h]
  __int64 v64; // [rsp+198h] [rbp+90h]
  _DWORD v65[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v66; // [rsp+1A8h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+A8h]
  __int64 v68; // [rsp+1B8h] [rbp+B0h]
  _DWORD v69[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  int *v70; // [rsp+1C8h] [rbp+C0h]
  __int64 v71; // [rsp+1D0h] [rbp+C8h]
  int *v72; // [rsp+1D8h] [rbp+D0h]
  __int64 v73; // [rsp+1E0h] [rbp+D8h]
  bool *v74; // [rsp+1E8h] [rbp+E0h]
  __int64 v75; // [rsp+1F0h] [rbp+E8h]
  __int64 v76; // [rsp+1F8h] [rbp+F0h]
  __int64 v77; // [rsp+200h] [rbp+F8h]
  int *v78; // [rsp+208h] [rbp+100h]
  __int64 v79; // [rsp+210h] [rbp+108h]
  __int64 v80; // [rsp+218h] [rbp+110h]
  __int64 v81; // [rsp+220h] [rbp+118h]
  __int64 v82; // [rsp+228h] [rbp+120h]
  __int64 v83; // [rsp+230h] [rbp+128h]
  __int64 v84; // [rsp+238h] [rbp+130h]
  __int64 v85; // [rsp+240h] [rbp+138h]
  char *v86; // [rsp+248h] [rbp+140h]
  __int64 v87; // [rsp+250h] [rbp+148h]
  bool *v88; // [rsp+258h] [rbp+150h]
  __int64 v89; // [rsp+260h] [rbp+158h]
  int *v90; // [rsp+268h] [rbp+160h]
  __int64 v91; // [rsp+270h] [rbp+168h]
  int *v92; // [rsp+278h] [rbp+170h]
  __int64 v93; // [rsp+280h] [rbp+178h]
  int *v94; // [rsp+288h] [rbp+180h]
  __int64 v95; // [rsp+290h] [rbp+188h]
  int *v96; // [rsp+298h] [rbp+190h]
  __int64 v97; // [rsp+2A0h] [rbp+198h]
  int *v98; // [rsp+2A8h] [rbp+1A0h]
  __int64 v99; // [rsp+2B0h] [rbp+1A8h]
  int *v100; // [rsp+2B8h] [rbp+1B0h]
  __int64 v101; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v102; // [rsp+2C8h] [rbp+1C0h]
  __int64 v103; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v104; // [rsp+2D8h] [rbp+1D0h]
  __int64 v105; // [rsp+2E0h] [rbp+1D8h]
  int *v106; // [rsp+2E8h] [rbp+1E0h]
  __int64 v107; // [rsp+2F0h] [rbp+1E8h]
  int *v108; // [rsp+2F8h] [rbp+1F0h]
  __int64 v109; // [rsp+300h] [rbp+1F8h]
  int *v110; // [rsp+308h] [rbp+200h]
  __int64 v111; // [rsp+310h] [rbp+208h]
  int *v112; // [rsp+318h] [rbp+210h]
  __int64 v113; // [rsp+320h] [rbp+218h]
  __int64 *v114; // [rsp+328h] [rbp+220h]
  __int64 v115; // [rsp+330h] [rbp+228h]
  __int64 *v116; // [rsp+338h] [rbp+230h]
  __int64 v117; // [rsp+340h] [rbp+238h]
  __int64 *v118; // [rsp+348h] [rbp+240h]
  __int64 v119; // [rsp+350h] [rbp+248h]
  __int64 *v120; // [rsp+358h] [rbp+250h]
  __int64 v121; // [rsp+360h] [rbp+258h]
  __int64 *v122; // [rsp+368h] [rbp+260h]
  __int64 v123; // [rsp+370h] [rbp+268h]
  __int64 *v124; // [rsp+378h] [rbp+270h]
  __int64 v125; // [rsp+380h] [rbp+278h]
  __int64 *v126; // [rsp+388h] [rbp+280h]
  __int64 v127; // [rsp+390h] [rbp+288h]
  __int64 *v128; // [rsp+398h] [rbp+290h]
  __int64 v129; // [rsp+3A0h] [rbp+298h]
  __int64 *v130; // [rsp+3A8h] [rbp+2A0h]
  __int64 v131; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v132; // [rsp+3B8h] [rbp+2B0h]
  __int64 v133; // [rsp+3C0h] [rbp+2B8h]
  __int64 *v134; // [rsp+3C8h] [rbp+2C0h]
  __int64 v135; // [rsp+3D0h] [rbp+2C8h]
  __int64 *v136; // [rsp+3D8h] [rbp+2D0h]
  __int64 v137; // [rsp+3E0h] [rbp+2D8h]
  __int64 *v138; // [rsp+3E8h] [rbp+2E0h]
  __int64 v139; // [rsp+3F0h] [rbp+2E8h]
  __int64 *v140; // [rsp+3F8h] [rbp+2F0h]
  __int64 v141; // [rsp+400h] [rbp+2F8h]
  _UNKNOWN *retaddr; // [rsp+420h] [rbp+318h] BYREF

  v0 = &retaddr;
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v0) = tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL);
    if ( (_BYTE)v0 )
    {
      v31 = 0x1000000LL;
      v48 = &v31;
      v4 = *(_DWORD *)(v1 + 4) & 0xC00;
      v49 = 8LL;
      if ( v4 != 2048 && (v5 = *(_QWORD *)(v1 + 248)) != 0 && (v6 = *(_QWORD *)(v5 + 16)) != 0 )
        v7 = BYTE1(*(_DWORD *)(v6 + 48)) & 1;
      else
        v7 = 0;
      v8 = *(_DWORD *)(v1 + 6660);
      v9 = 0;
      v13 = v7;
      v50 = &v13;
      v52 = v1 + 7808;
      v54 = v57;
      v56 = *(_QWORD *)(v1 + 6672);
      v57[0] = *(unsigned __int16 *)(v1 + 6664);
      v58 = v61;
      v60 = *(_QWORD *)(v1 + 6688);
      v61[0] = *(unsigned __int16 *)(v1 + 6680);
      v62 = v65;
      v64 = *(_QWORD *)(v1 + 6704);
      v65[0] = *(unsigned __int16 *)(v1 + 6696);
      v66 = v69;
      v68 = *(_QWORD *)(v1 + 6720);
      v69[0] = *(unsigned __int16 *)(v1 + 6712);
      v51 = 1LL;
      v53 = 16LL;
      v70 = &v17;
      if ( (unsigned int)(v8 - 1) <= 0x13 )
        v9 = v8;
      v18 = *(_DWORD *)(v1 + 6792);
      v72 = &v18;
      v10 = (*(_DWORD *)(v1 + 28) & 4) != 0;
      v55 = 2LL;
      v14 = v10;
      v74 = &v14;
      v76 = v1 + 7824;
      v78 = &v19;
      v80 = v1 + 8512;
      v82 = v1 + 8528;
      v84 = v1 + 7840;
      v15 = *v2;
      v86 = &v15;
      v57[1] = 0;
      v59 = 2LL;
      v61[1] = 0;
      v63 = 2LL;
      v65[1] = 0;
      v67 = 2LL;
      v69[1] = 0;
      v17 = v9;
      v71 = 4LL;
      v73 = 4LL;
      v75 = 1LL;
      v77 = 16LL;
      v19 = v3;
      v79 = 4LL;
      v81 = 16LL;
      v83 = 8LL;
      v85 = 16LL;
      v87 = 1LL;
      v11 = (*(_DWORD *)(v1 + 24) & 0x40) != 0;
      v89 = 1LL;
      v16 = v11;
      v88 = &v16;
      v20 = *(_DWORD *)(v1 + 364);
      v90 = &v20;
      v21 = *(_DWORD *)(v1 + 376);
      v92 = &v21;
      v22 = *(_DWORD *)(v1 + 368);
      v94 = &v22;
      v23 = *(_DWORD *)(v1 + 356);
      v96 = &v23;
      v24 = *(_DWORD *)(v1 + 360);
      v98 = &v24;
      v25 = *(_DWORD *)(v1 + 352);
      v100 = &v25;
      v32 = *((_QWORD *)v2 + 14);
      v102 = &v32;
      v33 = *((_QWORD *)v2 + 15);
      v104 = &v33;
      v26 = *((_DWORD *)v2 + 39);
      v106 = &v26;
      v27 = *((_DWORD *)v2 + 40);
      v108 = &v27;
      v28 = *((_DWORD *)v2 + 41);
      v110 = &v28;
      v29 = *((_DWORD *)v2 + 42);
      v112 = &v29;
      LODWORD(v30) = *((_DWORD *)v2 + 43);
      v114 = &v30;
      v34 = *((_QWORD *)v2 + 10);
      v116 = &v34;
      v35 = *((_QWORD *)v2 + 11);
      v118 = &v35;
      v91 = 4LL;
      v93 = 4LL;
      v95 = 4LL;
      v97 = 4LL;
      v99 = 4LL;
      v101 = 4LL;
      v103 = 8LL;
      v105 = 8LL;
      v107 = 4LL;
      v109 = 4LL;
      v111 = 4LL;
      v113 = 4LL;
      v115 = 4LL;
      v117 = 8LL;
      v36 = *((_QWORD *)v2 + 3);
      v119 = 8LL;
      v120 = &v36;
      v37 = *((_QWORD *)v2 + 4);
      v122 = &v37;
      v38 = *((_QWORD *)v2 + 5);
      v124 = &v38;
      v39 = *((_QWORD *)v2 + 6);
      v126 = &v39;
      v40 = *((_QWORD *)v2 + 7);
      v128 = &v40;
      v41 = *((_QWORD *)v2 + 8);
      v130 = &v41;
      v42 = *((_QWORD *)v2 + 9);
      v132 = &v42;
      v43 = *((_QWORD *)v2 + 12);
      v134 = &v43;
      v44 = *((_QWORD *)v2 + 13);
      v136 = &v44;
      v45 = *((_QWORD *)v2 + 1);
      v138 = &v45;
      v46 = *((_QWORD *)v2 + 2);
      v140 = &v46;
      v121 = 8LL;
      v123 = 8LL;
      v125 = 8LL;
      v127 = 8LL;
      v129 = 8LL;
      v131 = 8LL;
      v133 = 8LL;
      v135 = 8LL;
      v137 = 8LL;
      v139 = 8LL;
      v141 = 8LL;
      LOBYTE(v0) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1400961B8,
                     byte_1400745CA,
                     0LL,
                     0LL,
                     0x31u,
                     (PEVENT_DATA_DESCRIPTOR)v47);
    }
  }
  return (char)v0;
}
