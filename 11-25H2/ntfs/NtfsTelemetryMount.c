/*
 * XREFs of NtfsTelemetryMount @ 0x14028AB54
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x140041968 (NtfsTelemetryPostVolumeInfo.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryMount(__int64 a1, __int128 **a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // al
  int v13; // ecx
  int v14; // edx
  bool v15; // al
  int v16; // edx
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  bool v18; // [rsp+31h] [rbp-CFh] BYREF
  bool v19; // [rsp+32h] [rbp-CEh] BYREF
  __int16 v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  char v30[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  int *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  _DWORD *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  __int64 v47; // [rsp+110h] [rbp+10h]
  _DWORD v48[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  __int64 v51; // [rsp+130h] [rbp+30h]
  _DWORD v52[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  __int64 v55; // [rsp+150h] [rbp+50h]
  _DWORD v56[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]
  __int64 v59; // [rsp+170h] [rbp+70h]
  _DWORD v60[2]; // [rsp+178h] [rbp+78h] BYREF
  int *v61; // [rsp+180h] [rbp+80h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  int *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  bool *v65; // [rsp+1A0h] [rbp+A0h]
  __int64 v66; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v67; // [rsp+1B0h] [rbp+B0h]
  __int64 v68; // [rsp+1B8h] [rbp+B8h]
  __int64 v69; // [rsp+1C0h] [rbp+C0h]
  _DWORD v70[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 *v71; // [rsp+1D0h] [rbp+D0h]
  __int64 v72; // [rsp+1D8h] [rbp+D8h]
  __int64 v73; // [rsp+1E0h] [rbp+E0h]
  __int64 v74; // [rsp+1E8h] [rbp+E8h]
  int *v75; // [rsp+1F0h] [rbp+F0h]
  __int64 v76; // [rsp+1F8h] [rbp+F8h]
  bool *v77; // [rsp+200h] [rbp+100h]
  __int64 v78; // [rsp+208h] [rbp+108h]
  __int64 *v79; // [rsp+210h] [rbp+110h]
  __int64 v80; // [rsp+218h] [rbp+118h]
  __int16 *v81; // [rsp+220h] [rbp+120h]
  __int64 v82; // [rsp+228h] [rbp+128h]
  __int64 v83; // [rsp+230h] [rbp+130h]
  __int64 v84; // [rsp+238h] [rbp+138h]
  int *v85; // [rsp+240h] [rbp+140h]
  __int64 v86; // [rsp+248h] [rbp+148h]
  int *v87; // [rsp+250h] [rbp+150h]
  __int64 v88; // [rsp+258h] [rbp+158h]

  v29 = 0LL;
  if ( a2 && *a2 )
    v29 = **a2;
  NtfsTelemetryPostVolumeInfo(a3);
  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v9 = *(_DWORD *)(a3 + 4);
    v31 = &v27;
    v33 = a3 + 7824;
    v21 = *(_DWORD *)(a3 + 8536);
    v35 = &v21;
    v37 = a3 + 8512;
    v39 = a3 + 8528;
    v27 = 0x1000000LL;
    v32 = 8LL;
    v34 = 16LL;
    v36 = 4LL;
    v38 = 16LL;
    v40 = 8LL;
    if ( (v9 & 0xC00) != 0x800 && (v10 = *(_QWORD *)(a3 + 248)) != 0 && (v11 = *(_QWORD *)(v10 + 16)) != 0 )
      v12 = BYTE1(*(_DWORD *)(v11 + 48)) & 1;
    else
      v12 = 0;
    v13 = *(_DWORD *)(a3 + 6660);
    v14 = 0;
    v17 = v12;
    v41 = &v17;
    v43 = a3 + 7808;
    v45 = v48;
    v47 = *(_QWORD *)(a3 + 6672);
    v48[0] = *(unsigned __int16 *)(a3 + 6664);
    v49 = v52;
    v51 = *(_QWORD *)(a3 + 6688);
    v52[0] = *(unsigned __int16 *)(a3 + 6680);
    v53 = v56;
    v55 = *(_QWORD *)(a3 + 6704);
    v56[0] = *(unsigned __int16 *)(a3 + 6696);
    v57 = v60;
    v59 = *(_QWORD *)(a3 + 6720);
    v60[0] = *(unsigned __int16 *)(a3 + 6712);
    v42 = 1LL;
    v44 = 16LL;
    v61 = &v22;
    if ( (unsigned int)(v13 - 1) <= 0x13 )
      v14 = v13;
    v23 = *(_DWORD *)(a3 + 6792);
    v63 = &v23;
    v15 = (*(_DWORD *)(a3 + 28) & 4) != 0;
    v22 = v14;
    v16 = *(_DWORD *)(a3 + 24);
    v18 = v15;
    v65 = &v18;
    v67 = v70;
    v69 = *(_QWORD *)(a3 + 6736);
    v70[0] = *(unsigned __int16 *)(a3 + 6728);
    v71 = &v29;
    v73 = a3 + 7840;
    v75 = &v24;
    v46 = 2LL;
    v48[1] = 0;
    v50 = 2LL;
    v52[1] = 0;
    v54 = 2LL;
    v56[1] = 0;
    v58 = 2LL;
    v60[1] = 0;
    v62 = 4LL;
    v64 = 4LL;
    v66 = 1LL;
    v68 = 2LL;
    v70[1] = 0;
    v72 = 16LL;
    v74 = 16LL;
    v24 = a4;
    v76 = 4LL;
    v25 = v9;
    v19 = (v16 & 0x40) != 0;
    v26 = v16;
    v77 = &v19;
    v28 = a5;
    v78 = 1LL;
    v79 = &v28;
    v20 = 11;
    v81 = &v20;
    v83 = a7;
    v85 = &v25;
    v87 = &v26;
    v80 = 8LL;
    v82 = 2LL;
    v84 = 88LL;
    v86 = 4LL;
    v88 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_140073D8B,
      0LL,
      0LL,
      0x1Fu,
      (PEVENT_DATA_DESCRIPTOR)v30);
  }
}
