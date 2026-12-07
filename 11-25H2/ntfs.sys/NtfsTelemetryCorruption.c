/*
 * XREFs of NtfsTelemetryCorruption
 * Callers:
 *     NtfsCorruptionWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NtfsComputeCorruptionDescriptionSignature
 *     NtfsGetCorruptionTarget
 *     NtfsTelemetryVolumeInfoCritical
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 *v9; // r15
  __int64 v10; // r12
  __int64 v11; // r13
  int v12; // r14d
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  int v17; // edi
  int v18; // r9d
  unsigned int v19; // r11d
  __int64 v20; // rax
  int v21; // edi
  int v22; // esi
  __int64 v23; // r8
  int v24; // r10d
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rax
  char v28; // al
  int v29; // ecx
  int v30; // edx
  bool v31; // al
  __int64 v32; // rcx
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  __int64 v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  __int64 *v55; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  __int64 v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  __int64 v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  __int64 *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  __int64 v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  _DWORD *v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  __int64 v67; // [rsp+150h] [rbp+50h]
  _DWORD v68[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v69; // [rsp+160h] [rbp+60h]
  __int64 v70; // [rsp+168h] [rbp+68h]
  __int64 v71; // [rsp+170h] [rbp+70h]
  _DWORD v72[2]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v73; // [rsp+180h] [rbp+80h]
  __int64 v74; // [rsp+188h] [rbp+88h]
  __int64 v75; // [rsp+190h] [rbp+90h]
  _DWORD v76[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  __int64 v79; // [rsp+1B0h] [rbp+B0h]
  _DWORD v80[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  char *v81; // [rsp+1C0h] [rbp+C0h]
  __int64 v82; // [rsp+1C8h] [rbp+C8h]
  __int64 *v83; // [rsp+1D0h] [rbp+D0h]
  __int64 v84; // [rsp+1D8h] [rbp+D8h]
  char *v85; // [rsp+1E0h] [rbp+E0h]
  __int64 v86; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v87; // [rsp+1F0h] [rbp+F0h]
  __int64 v88; // [rsp+1F8h] [rbp+F8h]
  __int64 v89; // [rsp+200h] [rbp+100h]
  _DWORD v90[2]; // [rsp+208h] [rbp+108h] BYREF
  char *v91; // [rsp+210h] [rbp+110h]
  __int64 v92; // [rsp+218h] [rbp+118h]
  __int64 *v93; // [rsp+220h] [rbp+120h]
  __int64 v94; // [rsp+228h] [rbp+128h]
  char *v95; // [rsp+230h] [rbp+130h]
  __int64 v96; // [rsp+238h] [rbp+138h]
  __int64 *v97; // [rsp+240h] [rbp+140h]
  __int64 v98; // [rsp+248h] [rbp+148h]
  char *v99; // [rsp+250h] [rbp+150h]
  __int64 v100; // [rsp+258h] [rbp+158h]
  __int64 *v101; // [rsp+260h] [rbp+160h]
  __int64 v102; // [rsp+268h] [rbp+168h]
  char *v103; // [rsp+270h] [rbp+170h]
  __int64 v104; // [rsp+278h] [rbp+178h]
  __int64 **v105; // [rsp+280h] [rbp+180h]
  __int64 v106; // [rsp+288h] [rbp+188h]
  char *v107; // [rsp+290h] [rbp+190h]
  __int64 v108; // [rsp+298h] [rbp+198h]
  __int64 *v109; // [rsp+2A0h] [rbp+1A0h]
  __int64 v110; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v111; // [rsp+2B0h] [rbp+1B0h]
  __int64 v112; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v113; // [rsp+2C0h] [rbp+1C0h]
  __int64 v114; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v115; // [rsp+2D0h] [rbp+1D0h]
  __int64 v116; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v117; // [rsp+2E0h] [rbp+1E0h]
  __int64 v118; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v119; // [rsp+2F0h] [rbp+1F0h]
  __int64 v120; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v121; // [rsp+300h] [rbp+200h]
  __int64 v122; // [rsp+308h] [rbp+208h]
  __int64 *v123; // [rsp+310h] [rbp+210h]
  __int64 v124; // [rsp+318h] [rbp+218h]

  v6 = *a3;
  HIDWORD(v35) = a4;
  v43 = a3;
  v36 = 0LL;
  v38 = 0LL;
  v9 = a3;
  v37 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  NtfsGetCorruptionTarget(v6, &v36);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < v14 + (unsigned int)*(unsigned __int16 *)(v16 + 2) + 24) )
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
    goto LABEL_16;
  }
  v17 = *(_DWORD *)v9;
  do
  {
    if ( *(_WORD *)v16 )
    {
      if ( *(_WORD *)v16 == 3 )
      {
        v10 = *(_QWORD *)(v16 + 4);
        v11 = *(_QWORD *)(v16 + 12);
        v38 = *(_QWORD *)(v16 + 20);
        v37 = *(_QWORD *)(v16 + 28);
      }
    }
    else
    {
      v12 = *(_DWORD *)(v16 + 8);
    }
    v18 = *(unsigned __int16 *)(v16 + 2);
    v19 = v16 + v18 - v17;
    LOBYTE(v20) = v19 + 4;
    if ( v15 < v19 + 4
      || (v20 = (unsigned int)(v16 + v18 - v13),
          v15 < (unsigned int)v16 + v18 + *(unsigned __int16 *)(v20 + v13 + 2) - v17) )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = v13 + v19;
    }
  }
  while ( v16 );
  v9 = v43;
  if ( v12 != 361 )
  {
LABEL_16:
    v21 = *(unsigned __int8 *)(a1 + 29) | (*(unsigned __int8 *)(a1 + 28) << 16);
    LODWORD(v20) = NtfsComputeCorruptionDescriptionSignature(v13);
    v22 = v20;
    v45 = a6;
    if ( !*(_BYTE *)(a2 + 9688) )
    {
      LOBYTE(v20) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 8960, 1LL);
      v23 = *(unsigned int *)(a2 + 8536);
      if ( (unsigned int)v23 > 1 )
      {
        LOBYTE(v20) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 9152, v23);
      }
      *(_BYTE *)(a2 + 9688) = 1;
    }
    _InterlockedIncrement(&dword_1400994EC);
    if ( (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v20) = tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL);
      if ( (_BYTE)v20 )
      {
        v25 = *(_DWORD *)(a2 + 4);
        v51 = &v44;
        v53 = a2 + 7824;
        LODWORD(v39) = *(_DWORD *)(a2 + 8536);
        v55 = &v39;
        v57 = a2 + 8512;
        v59 = a2 + 8528;
        v44 = 0x1000000LL;
        v52 = 8LL;
        v54 = 16LL;
        v56 = 4LL;
        v58 = 16LL;
        v60 = 8LL;
        if ( (v25 & 0xC00) != 0x800 && (v26 = *(_QWORD *)(a2 + 248)) != 0 && (v27 = *(_QWORD *)(v26 + 16)) != 0 )
        {
          v28 = BYTE1(*(_DWORD *)(v27 + 48)) & 1;
        }
        else
        {
          v28 = v24;
        }
        v29 = *(_DWORD *)(a2 + 6660);
        v30 = v24;
        LOBYTE(v34) = v28;
        v61 = &v34;
        v63 = a2 + 7808;
        v65 = v68;
        v67 = *(_QWORD *)(a2 + 6672);
        v68[0] = *(unsigned __int16 *)(a2 + 6664);
        v69 = v72;
        v71 = *(_QWORD *)(a2 + 6688);
        v72[0] = *(unsigned __int16 *)(a2 + 6680);
        v73 = v76;
        v75 = *(_QWORD *)(a2 + 6704);
        v76[0] = *(unsigned __int16 *)(a2 + 6696);
        v77 = v80;
        v79 = *(_QWORD *)(a2 + 6720);
        v80[0] = *(unsigned __int16 *)(a2 + 6712);
        v62 = 1LL;
        v64 = 16LL;
        v81 = (char *)&v39 + 4;
        if ( (unsigned int)(v29 - 1) <= 0x13 )
        {
          v30 = v29;
        }
        LODWORD(v40) = *(_DWORD *)(a2 + 6792);
        v83 = &v40;
        v31 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        v66 = 2LL;
        BYTE1(v34) = v31;
        v85 = (char *)&v34 + 1;
        v87 = v90;
        v89 = *(_QWORD *)(a2 + 6736);
        v90[0] = *(unsigned __int16 *)(a2 + 6728);
        v91 = (char *)&v40 + 4;
        LODWORD(v41) = *(_DWORD *)(a2 + 24);
        v93 = &v41;
        HIDWORD(v41) = *(_DWORD *)(a2 + 6908);
        v95 = (char *)&v41 + 4;
        v68[1] = v24;
        v70 = 2LL;
        v72[1] = v24;
        v74 = 2LL;
        v76[1] = v24;
        v78 = 2LL;
        v80[1] = v24;
        HIDWORD(v39) = v30;
        v82 = 4LL;
        v84 = 4LL;
        v86 = 1LL;
        v88 = 2LL;
        v90[1] = v24;
        HIDWORD(v40) = v25;
        v92 = 4LL;
        v94 = 4LL;
        v32 = *v9;
        LODWORD(v42) = *(_DWORD *)(a2 + 6904);
        v96 = 4LL;
        v97 = &v42;
        v98 = 4LL;
        WORD2(v34) = *(_WORD *)(v32 + 2);
        v99 = (char *)&v34 + 4;
        v100 = 2LL;
        LOWORD(v35) = *(_WORD *)(v32 + 24);
        v101 = &v35;
        HIDWORD(v42) = v36;
        v103 = (char *)&v42 + 4;
        v105 = &v43;
        v107 = (char *)&v35 + 4;
        v109 = &v45;
        v111 = &v46;
        v113 = &v47;
        v48 = v38;
        v115 = &v48;
        v49 = v37;
        v117 = &v49;
        v119 = &v37;
        v121 = &v38;
        LODWORD(v36) = a5;
        v123 = &v36;
        v102 = 2LL;
        v104 = 4LL;
        LODWORD(v43) = v22;
        v106 = 4LL;
        v108 = 4LL;
        v110 = 8LL;
        v112 = 8LL;
        v114 = 8LL;
        v116 = 8LL;
        v118 = 8LL;
        LODWORD(v37) = v12;
        v120 = 4LL;
        LODWORD(v38) = v21;
        v122 = 4LL;
        v124 = 4LL;
        LOBYTE(v20) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140074CF2,
                        0LL,
                        0LL,
                        0x27u,
                        &v50,
                        v34,
                        v35,
                        v36,
                        v37,
                        v38,
                        v39,
                        v40,
                        v41,
                        v42,
                        v43,
                        v44,
                        v45,
                        v10,
                        v11,
                        v48,
                        v49);
      }
    }
  }
  return v20;
}
