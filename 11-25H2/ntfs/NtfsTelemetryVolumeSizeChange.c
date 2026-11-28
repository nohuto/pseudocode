/*
 * XREFs of NtfsTelemetryVolumeSizeChange @ 0x14010280C
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x140041968 (NtfsTelemetryPostVolumeInfo.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryVolumeSizeChange(
        __int128 **a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v10; // r10
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // al
  int v15; // ecx
  int v16; // edx
  bool v17; // al
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  bool v19; // [rsp+31h] [rbp-CFh] BYREF
  __int16 v20; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-98h] BYREF
  char v31[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  int *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  char *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  _DWORD *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  __int64 v48; // [rsp+120h] [rbp+20h]
  _DWORD v49[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  __int64 v52; // [rsp+140h] [rbp+40h]
  _DWORD v53[2]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  __int64 v56; // [rsp+160h] [rbp+60h]
  _DWORD v57[2]; // [rsp+168h] [rbp+68h] BYREF
  _DWORD *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  __int64 v60; // [rsp+180h] [rbp+80h]
  _DWORD v61[2]; // [rsp+188h] [rbp+88h] BYREF
  int *v62; // [rsp+190h] [rbp+90h]
  __int64 v63; // [rsp+198h] [rbp+98h]
  int *v64; // [rsp+1A0h] [rbp+A0h]
  __int64 v65; // [rsp+1A8h] [rbp+A8h]
  bool *v66; // [rsp+1B0h] [rbp+B0h]
  __int64 v67; // [rsp+1B8h] [rbp+B8h]
  __int128 *v68; // [rsp+1C0h] [rbp+C0h]
  __int64 v69; // [rsp+1C8h] [rbp+C8h]
  __int64 v70; // [rsp+1D0h] [rbp+D0h]
  __int64 v71; // [rsp+1D8h] [rbp+D8h]
  int *v72; // [rsp+1E0h] [rbp+E0h]
  __int64 v73; // [rsp+1E8h] [rbp+E8h]
  __int16 *v74; // [rsp+1F0h] [rbp+F0h]
  __int64 v75; // [rsp+1F8h] [rbp+F8h]
  __int64 *v76; // [rsp+200h] [rbp+100h]
  __int64 v77; // [rsp+208h] [rbp+108h]
  __int16 *v78; // [rsp+210h] [rbp+110h]
  __int64 v79; // [rsp+218h] [rbp+118h]
  __int64 v80; // [rsp+220h] [rbp+120h]
  __int64 v81; // [rsp+228h] [rbp+128h]
  int *v82; // [rsp+230h] [rbp+130h]
  __int64 v83; // [rsp+238h] [rbp+138h]
  int *v84; // [rsp+240h] [rbp+140h]
  __int64 v85; // [rsp+248h] [rbp+148h]

  v30 = 0LL;
  if ( a1 && *a1 )
    v30 = **a1;
  NtfsTelemetryPostVolumeInfo(a2);
  if ( (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v11 = *(_DWORD *)(a2 + 4);
    v32 = &v28;
    v34 = a2 + 7824;
    v22 = *(_DWORD *)(a2 + 8536);
    v36 = &v22;
    v38 = a2 + 8512;
    v40 = a2 + 8528;
    v28 = 0x1000000LL;
    v33 = 8LL;
    v35 = 16LL;
    v37 = v10;
    v39 = 16LL;
    v41 = 8LL;
    if ( (v11 & 0xC00) != 0x800 && (v12 = *(_QWORD *)(a2 + 248)) != 0 && (v13 = *(_QWORD *)(v12 + 16)) != 0 )
      v14 = BYTE1(*(_DWORD *)(v13 + 48)) & 1;
    else
      v14 = 0;
    v15 = *(_DWORD *)(a2 + 6660);
    v16 = 0;
    v18 = v14;
    v42 = &v18;
    v44 = a2 + 7808;
    v46 = v49;
    v48 = *(_QWORD *)(a2 + 6672);
    v49[0] = *(unsigned __int16 *)(a2 + 6664);
    v50 = v53;
    v52 = *(_QWORD *)(a2 + 6688);
    v53[0] = *(unsigned __int16 *)(a2 + 6680);
    v54 = v57;
    v56 = *(_QWORD *)(a2 + 6704);
    v57[0] = *(unsigned __int16 *)(a2 + 6696);
    v58 = v61;
    v60 = *(_QWORD *)(a2 + 6720);
    v61[0] = *(unsigned __int16 *)(a2 + 6712);
    v43 = 1LL;
    v45 = 16LL;
    v62 = &v23;
    if ( (unsigned int)(v15 - 1) <= 0x13 )
      v16 = v15;
    v24 = *(_DWORD *)(a2 + 6792);
    v64 = &v24;
    v17 = (*(_DWORD *)(a2 + 28) & 4) != 0;
    v47 = 2LL;
    v19 = v17;
    v66 = &v19;
    v68 = &v30;
    v70 = a2 + 7840;
    v72 = &v25;
    v74 = &v20;
    v29 = a5;
    v76 = &v29;
    v49[1] = 0;
    v51 = 2LL;
    v53[1] = 0;
    v55 = 2LL;
    v57[1] = 0;
    v59 = 2LL;
    v61[1] = 0;
    v23 = v16;
    v63 = v10;
    v65 = v10;
    v67 = 1LL;
    v69 = 16LL;
    v71 = 16LL;
    v25 = a3;
    v73 = v10;
    v20 = a4;
    v75 = 2LL;
    v77 = 8LL;
    v21 = v10;
    v78 = &v21;
    v80 = a7;
    v26 = v11;
    v82 = &v26;
    v27 = *(_DWORD *)(a2 + 24);
    v84 = &v27;
    v79 = 2LL;
    v81 = 32LL;
    v83 = v10;
    v85 = v10;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_140073C30,
      0LL,
      0LL,
      0x1Du,
      (PEVENT_DATA_DESCRIPTOR)v31);
  }
}
