/*
 * XREFs of NtfsTelemetryVolumeInfoCritical
 * Callers:
 *     NtfsTelemetryCorruption
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char NtfsTelemetryVolumeInfoCritical()
{
  _UNKNOWN **v0; // rax
  __int64 v1; // r9
  __int64 v2; // r10
  int v3; // r11d
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // al
  int v8; // ecx
  int v9; // edx
  bool v10; // al
  bool v11; // al
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  __int64 *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  __int64 v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  _DWORD *v44; // [rsp+148h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+48h]
  __int64 v46; // [rsp+158h] [rbp+50h]
  _DWORD v47[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v48; // [rsp+168h] [rbp+60h]
  __int64 v49; // [rsp+170h] [rbp+68h]
  __int64 v50; // [rsp+178h] [rbp+70h]
  _DWORD v51[2]; // [rsp+180h] [rbp+78h] BYREF
  _DWORD *v52; // [rsp+188h] [rbp+80h]
  __int64 v53; // [rsp+190h] [rbp+88h]
  __int64 v54; // [rsp+198h] [rbp+90h]
  _DWORD v55[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v56; // [rsp+1A8h] [rbp+A0h]
  __int64 v57; // [rsp+1B0h] [rbp+A8h]
  __int64 v58; // [rsp+1B8h] [rbp+B0h]
  _DWORD v59[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  char *v60; // [rsp+1C8h] [rbp+C0h]
  __int64 v61; // [rsp+1D0h] [rbp+C8h]
  __int64 *v62; // [rsp+1D8h] [rbp+D0h]
  __int64 v63; // [rsp+1E0h] [rbp+D8h]
  char *v64; // [rsp+1E8h] [rbp+E0h]
  __int64 v65; // [rsp+1F0h] [rbp+E8h]
  __int64 v66; // [rsp+1F8h] [rbp+F0h]
  __int64 v67; // [rsp+200h] [rbp+F8h]
  char *v68; // [rsp+208h] [rbp+100h]
  __int64 v69; // [rsp+210h] [rbp+108h]
  __int64 v70; // [rsp+218h] [rbp+110h]
  __int64 v71; // [rsp+220h] [rbp+118h]
  __int64 v72; // [rsp+228h] [rbp+120h]
  __int64 v73; // [rsp+230h] [rbp+128h]
  __int64 v74; // [rsp+238h] [rbp+130h]
  __int64 v75; // [rsp+240h] [rbp+138h]
  char *v76; // [rsp+248h] [rbp+140h]
  __int64 v77; // [rsp+250h] [rbp+148h]
  char *v78; // [rsp+258h] [rbp+150h]
  __int64 v79; // [rsp+260h] [rbp+158h]
  __int64 *v80; // [rsp+268h] [rbp+160h]
  __int64 v81; // [rsp+270h] [rbp+168h]
  char *v82; // [rsp+278h] [rbp+170h]
  __int64 v83; // [rsp+280h] [rbp+178h]
  __int64 *v84; // [rsp+288h] [rbp+180h]
  __int64 v85; // [rsp+290h] [rbp+188h]
  char *v86; // [rsp+298h] [rbp+190h]
  __int64 v87; // [rsp+2A0h] [rbp+198h]
  __int64 *v88; // [rsp+2A8h] [rbp+1A0h]
  __int64 v89; // [rsp+2B0h] [rbp+1A8h]
  char *v90; // [rsp+2B8h] [rbp+1B0h]
  __int64 v91; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v92; // [rsp+2C8h] [rbp+1C0h]
  __int64 v93; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v94; // [rsp+2D8h] [rbp+1D0h]
  __int64 v95; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v96; // [rsp+2E8h] [rbp+1E0h]
  __int64 v97; // [rsp+2F0h] [rbp+1E8h]
  char *v98; // [rsp+2F8h] [rbp+1F0h]
  __int64 v99; // [rsp+300h] [rbp+1F8h]
  __int64 *v100; // [rsp+308h] [rbp+200h]
  __int64 v101; // [rsp+310h] [rbp+208h]
  char *v102; // [rsp+318h] [rbp+210h]
  __int64 v103; // [rsp+320h] [rbp+218h]
  __int64 *v104; // [rsp+328h] [rbp+220h]
  __int64 v105; // [rsp+330h] [rbp+228h]
  __int64 *v106; // [rsp+338h] [rbp+230h]
  __int64 v107; // [rsp+340h] [rbp+238h]
  __int64 *v108; // [rsp+348h] [rbp+240h]
  __int64 v109; // [rsp+350h] [rbp+248h]
  __int64 *v110; // [rsp+358h] [rbp+250h]
  __int64 v111; // [rsp+360h] [rbp+258h]
  __int64 *v112; // [rsp+368h] [rbp+260h]
  __int64 v113; // [rsp+370h] [rbp+268h]
  __int64 *v114; // [rsp+378h] [rbp+270h]
  __int64 v115; // [rsp+380h] [rbp+278h]
  __int64 *v116; // [rsp+388h] [rbp+280h]
  __int64 v117; // [rsp+390h] [rbp+288h]
  __int64 *v118; // [rsp+398h] [rbp+290h]
  __int64 v119; // [rsp+3A0h] [rbp+298h]
  __int64 *v120; // [rsp+3A8h] [rbp+2A0h]
  __int64 v121; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v122; // [rsp+3B8h] [rbp+2B0h]
  __int64 v123; // [rsp+3C0h] [rbp+2B8h]
  __int64 *v124; // [rsp+3C8h] [rbp+2C0h]
  __int64 v125; // [rsp+3D0h] [rbp+2C8h]
  __int64 *v126; // [rsp+3D8h] [rbp+2D0h]
  __int64 v127; // [rsp+3E0h] [rbp+2D8h]
  __int64 *v128; // [rsp+3E8h] [rbp+2E0h]
  __int64 v129; // [rsp+3F0h] [rbp+2E8h]
  __int64 *v130; // [rsp+3F8h] [rbp+2F0h]
  __int64 v131; // [rsp+400h] [rbp+2F8h]
  _UNKNOWN *retaddr; // [rsp+420h] [rbp+318h] BYREF

  v0 = &retaddr;
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v0) = tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL);
    if ( (_BYTE)v0 )
    {
      v21 = 0x1000000LL;
      v38 = &v21;
      v4 = *(_DWORD *)(v1 + 4) & 0xC00;
      v39 = 8LL;
      if ( v4 != 2048 && (v5 = *(_QWORD *)(v1 + 248)) != 0 && (v6 = *(_QWORD *)(v5 + 16)) != 0 )
      {
        v7 = BYTE1(*(_DWORD *)(v6 + 48)) & 1;
      }
      else
      {
        v7 = 0;
      }
      v8 = *(_DWORD *)(v1 + 6660);
      v9 = 0;
      LOBYTE(v13) = v7;
      v40 = &v13;
      v42 = v1 + 7808;
      v44 = v47;
      v46 = *(_QWORD *)(v1 + 6672);
      v47[0] = *(unsigned __int16 *)(v1 + 6664);
      v48 = v51;
      v50 = *(_QWORD *)(v1 + 6688);
      v51[0] = *(unsigned __int16 *)(v1 + 6680);
      v52 = v55;
      v54 = *(_QWORD *)(v1 + 6704);
      v55[0] = *(unsigned __int16 *)(v1 + 6696);
      v56 = v59;
      v58 = *(_QWORD *)(v1 + 6720);
      v59[0] = *(unsigned __int16 *)(v1 + 6712);
      v41 = 1LL;
      v43 = 16LL;
      v60 = (char *)&v13 + 4;
      if ( (unsigned int)(v8 - 1) <= 0x13 )
      {
        v9 = v8;
      }
      LODWORD(v14) = *(_DWORD *)(v1 + 6792);
      v62 = &v14;
      v10 = (*(_DWORD *)(v1 + 28) & 4) != 0;
      v45 = 2LL;
      BYTE1(v13) = v10;
      v64 = (char *)&v13 + 1;
      v66 = v1 + 7824;
      v68 = (char *)&v14 + 4;
      v70 = v1 + 8512;
      v72 = v1 + 8528;
      v74 = v1 + 7840;
      BYTE2(v13) = *(_BYTE *)v2;
      v76 = (char *)&v13 + 2;
      v47[1] = 0;
      v49 = 2LL;
      v51[1] = 0;
      v53 = 2LL;
      v55[1] = 0;
      v57 = 2LL;
      v59[1] = 0;
      HIDWORD(v13) = v9;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 1LL;
      v67 = 16LL;
      HIDWORD(v14) = v3;
      v69 = 4LL;
      v71 = 16LL;
      v73 = 8LL;
      v75 = 16LL;
      v77 = 1LL;
      v11 = (*(_DWORD *)(v1 + 24) & 0x40) != 0;
      v79 = 1LL;
      BYTE3(v13) = v11;
      v78 = (char *)&v13 + 3;
      LODWORD(v15) = *(_DWORD *)(v1 + 364);
      v80 = &v15;
      HIDWORD(v15) = *(_DWORD *)(v1 + 376);
      v82 = (char *)&v15 + 4;
      LODWORD(v16) = *(_DWORD *)(v1 + 368);
      v84 = &v16;
      HIDWORD(v16) = *(_DWORD *)(v1 + 356);
      v86 = (char *)&v16 + 4;
      LODWORD(v17) = *(_DWORD *)(v1 + 360);
      v88 = &v17;
      HIDWORD(v17) = *(_DWORD *)(v1 + 352);
      v90 = (char *)&v17 + 4;
      v22 = *(_QWORD *)(v2 + 112);
      v92 = &v22;
      v23 = *(_QWORD *)(v2 + 120);
      v94 = &v23;
      LODWORD(v18) = *(_DWORD *)(v2 + 156);
      v96 = &v18;
      HIDWORD(v18) = *(_DWORD *)(v2 + 160);
      v98 = (char *)&v18 + 4;
      LODWORD(v19) = *(_DWORD *)(v2 + 164);
      v100 = &v19;
      HIDWORD(v19) = *(_DWORD *)(v2 + 168);
      v102 = (char *)&v19 + 4;
      LODWORD(v20) = *(_DWORD *)(v2 + 172);
      v104 = &v20;
      v24 = *(_QWORD *)(v2 + 80);
      v106 = &v24;
      v25 = *(_QWORD *)(v2 + 88);
      v108 = &v25;
      v81 = 4LL;
      v83 = 4LL;
      v85 = 4LL;
      v87 = 4LL;
      v89 = 4LL;
      v91 = 4LL;
      v93 = 8LL;
      v95 = 8LL;
      v97 = 4LL;
      v99 = 4LL;
      v101 = 4LL;
      v103 = 4LL;
      v105 = 4LL;
      v107 = 8LL;
      v26 = *(_QWORD *)(v2 + 24);
      v109 = 8LL;
      v110 = &v26;
      v27 = *(_QWORD *)(v2 + 32);
      v112 = &v27;
      v28 = *(_QWORD *)(v2 + 40);
      v114 = &v28;
      v29 = *(_QWORD *)(v2 + 48);
      v116 = &v29;
      v30 = *(_QWORD *)(v2 + 56);
      v118 = &v30;
      v31 = *(_QWORD *)(v2 + 64);
      v120 = &v31;
      v32 = *(_QWORD *)(v2 + 72);
      v122 = &v32;
      v33 = *(_QWORD *)(v2 + 96);
      v124 = &v33;
      v34 = *(_QWORD *)(v2 + 104);
      v126 = &v34;
      v35 = *(_QWORD *)(v2 + 8);
      v128 = &v35;
      v36 = *(_QWORD *)(v2 + 16);
      v130 = &v36;
      v111 = 8LL;
      v113 = 8LL;
      v115 = 8LL;
      v117 = 8LL;
      v119 = 8LL;
      v121 = 8LL;
      v123 = 8LL;
      v125 = 8LL;
      v127 = 8LL;
      v129 = 8LL;
      v131 = 8LL;
      LOBYTE(v0) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1400961B8,
                     byte_1400745CA,
                     0LL,
                     0LL,
                     0x31u,
                     &v37,
                     v13,
                     v14,
                     v15,
                     v16,
                     v17,
                     v18,
                     v19,
                     v20,
                     v21,
                     v22,
                     v23,
                     v24,
                     v25,
                     v26,
                     v27,
                     v28,
                     v29,
                     v30,
                     v31,
                     v32,
                     v33,
                     v34,
                     v35,
                     v36);
    }
  }
  return (char)v0;
}
