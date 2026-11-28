/*
 * XREFs of NtfsTelemetryCorruption @ 0x1400FE060
 * Callers:
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1400CB300 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1400CB6E8 (NtfsGetCorruptionTarget.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1401021AC (NtfsTelemetryVolumeInfoCritical.c)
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
  char v34; // [rsp+30h] [rbp-D0h] BYREF
  bool v35; // [rsp+31h] [rbp-CFh] BYREF
  __int16 v36; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v37; // [rsp+38h] [rbp-C8h] BYREF
  int v38; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+5Ch] [rbp-A4h] BYREF
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+64h] [rbp-9Ch] BYREF
  int v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+6Ch] [rbp-94h] BYREF
  int v48; // [rsp+70h] [rbp-90h] BYREF
  int v49; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 *v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  __int64 v53; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-58h] BYREF
  char v57[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  __int64 v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  int *v62; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  __int64 v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  __int64 v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  char *v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  __int64 v70; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]
  _DWORD *v72; // [rsp+140h] [rbp+40h]
  __int64 v73; // [rsp+148h] [rbp+48h]
  __int64 v74; // [rsp+150h] [rbp+50h]
  _DWORD v75[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]
  __int64 v78; // [rsp+170h] [rbp+70h]
  _DWORD v79[2]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  __int64 v82; // [rsp+190h] [rbp+90h]
  _DWORD v83[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  __int64 v86; // [rsp+1B0h] [rbp+B0h]
  _DWORD v87[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  int *v88; // [rsp+1C0h] [rbp+C0h]
  __int64 v89; // [rsp+1C8h] [rbp+C8h]
  int *v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  bool *v92; // [rsp+1E0h] [rbp+E0h]
  __int64 v93; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v94; // [rsp+1F0h] [rbp+F0h]
  __int64 v95; // [rsp+1F8h] [rbp+F8h]
  __int64 v96; // [rsp+200h] [rbp+100h]
  _DWORD v97[2]; // [rsp+208h] [rbp+108h] BYREF
  int *v98; // [rsp+210h] [rbp+110h]
  __int64 v99; // [rsp+218h] [rbp+118h]
  int *v100; // [rsp+220h] [rbp+120h]
  __int64 v101; // [rsp+228h] [rbp+128h]
  int *v102; // [rsp+230h] [rbp+130h]
  __int64 v103; // [rsp+238h] [rbp+138h]
  int *v104; // [rsp+240h] [rbp+140h]
  __int64 v105; // [rsp+248h] [rbp+148h]
  __int16 *v106; // [rsp+250h] [rbp+150h]
  __int64 v107; // [rsp+258h] [rbp+158h]
  __int16 *v108; // [rsp+260h] [rbp+160h]
  __int64 v109; // [rsp+268h] [rbp+168h]
  int *v110; // [rsp+270h] [rbp+170h]
  __int64 v111; // [rsp+278h] [rbp+178h]
  __int64 **v112; // [rsp+280h] [rbp+180h]
  __int64 v113; // [rsp+288h] [rbp+188h]
  int *v114; // [rsp+290h] [rbp+190h]
  __int64 v115; // [rsp+298h] [rbp+198h]
  __int64 *v116; // [rsp+2A0h] [rbp+1A0h]
  __int64 v117; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v118; // [rsp+2B0h] [rbp+1B0h]
  __int64 v119; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v120; // [rsp+2C0h] [rbp+1C0h]
  __int64 v121; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v122; // [rsp+2D0h] [rbp+1D0h]
  __int64 v123; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v124; // [rsp+2E0h] [rbp+1E0h]
  __int64 v125; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v126; // [rsp+2F0h] [rbp+1F0h]
  __int64 v127; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v128; // [rsp+300h] [rbp+200h]
  __int64 v129; // [rsp+308h] [rbp+208h]
  __int64 *v130; // [rsp+310h] [rbp+210h]
  __int64 v131; // [rsp+318h] [rbp+218h]

  v6 = *a3;
  v38 = a4;
  v50 = a3;
  v39 = 0LL;
  v41 = 0LL;
  v9 = a3;
  v40 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  NtfsGetCorruptionTarget(v6, &v39);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < v14 + (unsigned int)*(unsigned __int16 *)(v16 + 2) + 24) )
  {
    v16 = 0LL;
  }
  if ( !v16 )
    goto LABEL_16;
  v17 = *(_DWORD *)v9;
  do
  {
    if ( *(_WORD *)v16 )
    {
      if ( *(_WORD *)v16 == 3 )
      {
        v10 = *(_QWORD *)(v16 + 4);
        v11 = *(_QWORD *)(v16 + 12);
        v41 = *(_QWORD *)(v16 + 20);
        v40 = *(_QWORD *)(v16 + 28);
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
  v9 = v50;
  if ( v12 != 361 )
  {
LABEL_16:
    v21 = *(unsigned __int8 *)(a1 + 29) | (*(unsigned __int8 *)(a1 + 28) << 16);
    LODWORD(v20) = NtfsComputeCorruptionDescriptionSignature(v13);
    v22 = v20;
    v52 = a6;
    if ( !*(_BYTE *)(a2 + 9688) )
    {
      LOBYTE(v20) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 8960, 1LL);
      v23 = *(unsigned int *)(a2 + 8536);
      if ( (unsigned int)v23 > 1 )
        LOBYTE(v20) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 9152, v23);
      *(_BYTE *)(a2 + 9688) = 1;
    }
    _InterlockedIncrement(&dword_1400994EC);
    if ( (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v20) = tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL);
      if ( (_BYTE)v20 )
      {
        v25 = *(_DWORD *)(a2 + 4);
        v58 = &v51;
        v60 = a2 + 7824;
        v42 = *(_DWORD *)(a2 + 8536);
        v62 = &v42;
        v64 = a2 + 8512;
        v66 = a2 + 8528;
        v51 = 0x1000000LL;
        v59 = 8LL;
        v61 = 16LL;
        v63 = 4LL;
        v65 = 16LL;
        v67 = 8LL;
        if ( (v25 & 0xC00) != 0x800 && (v26 = *(_QWORD *)(a2 + 248)) != 0 && (v27 = *(_QWORD *)(v26 + 16)) != 0 )
          v28 = BYTE1(*(_DWORD *)(v27 + 48)) & 1;
        else
          v28 = v24;
        v29 = *(_DWORD *)(a2 + 6660);
        v30 = v24;
        v34 = v28;
        v68 = &v34;
        v70 = a2 + 7808;
        v72 = v75;
        v74 = *(_QWORD *)(a2 + 6672);
        v75[0] = *(unsigned __int16 *)(a2 + 6664);
        v76 = v79;
        v78 = *(_QWORD *)(a2 + 6688);
        v79[0] = *(unsigned __int16 *)(a2 + 6680);
        v80 = v83;
        v82 = *(_QWORD *)(a2 + 6704);
        v83[0] = *(unsigned __int16 *)(a2 + 6696);
        v84 = v87;
        v86 = *(_QWORD *)(a2 + 6720);
        v87[0] = *(unsigned __int16 *)(a2 + 6712);
        v69 = 1LL;
        v71 = 16LL;
        v88 = &v43;
        if ( (unsigned int)(v29 - 1) <= 0x13 )
          v30 = v29;
        v44 = *(_DWORD *)(a2 + 6792);
        v90 = &v44;
        v31 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        v73 = 2LL;
        v35 = v31;
        v92 = &v35;
        v94 = v97;
        v96 = *(_QWORD *)(a2 + 6736);
        v97[0] = *(unsigned __int16 *)(a2 + 6728);
        v98 = &v45;
        v46 = *(_DWORD *)(a2 + 24);
        v100 = &v46;
        v47 = *(_DWORD *)(a2 + 6908);
        v102 = &v47;
        v75[1] = v24;
        v77 = 2LL;
        v79[1] = v24;
        v81 = 2LL;
        v83[1] = v24;
        v85 = 2LL;
        v87[1] = v24;
        v43 = v30;
        v89 = 4LL;
        v91 = 4LL;
        v93 = 1LL;
        v95 = 2LL;
        v97[1] = v24;
        v45 = v25;
        v99 = 4LL;
        v101 = 4LL;
        v32 = *v9;
        v48 = *(_DWORD *)(a2 + 6904);
        v103 = 4LL;
        v104 = &v48;
        v105 = 4LL;
        v36 = *(_WORD *)(v32 + 2);
        v106 = &v36;
        v107 = 2LL;
        v37 = *(_WORD *)(v32 + 24);
        v108 = &v37;
        v49 = v39;
        v110 = &v49;
        v112 = &v50;
        v114 = &v38;
        v116 = &v52;
        v118 = &v53;
        v120 = &v54;
        v55 = v41;
        v122 = &v55;
        v56 = v40;
        v124 = &v56;
        v126 = &v40;
        v128 = &v41;
        LODWORD(v39) = a5;
        v130 = &v39;
        v109 = 2LL;
        v111 = 4LL;
        LODWORD(v50) = v22;
        v113 = 4LL;
        v115 = 4LL;
        v117 = 8LL;
        v53 = v10;
        v119 = 8LL;
        v54 = v11;
        v121 = 8LL;
        v123 = 8LL;
        v125 = 8LL;
        LODWORD(v40) = v12;
        v127 = 4LL;
        LODWORD(v41) = v21;
        v129 = 4LL;
        v131 = 4LL;
        LOBYTE(v20) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140074CF2,
                        0LL,
                        0LL,
                        0x27u,
                        (PEVENT_DATA_DESCRIPTOR)v57);
      }
    }
  }
  return v20;
}
