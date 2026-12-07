/*
 * XREFs of NtfsTelemetryVolumeSizeChange
 * Callers:
 *     NtfsChangeVolumeSize
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NtfsTelemetryPostVolumeInfo
 */

void __fastcall NtfsTelemetryVolumeSizeChange(
        __int128 **a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v10; // r10
  unsigned int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // al
  int v15; // ecx
  int v16; // edx
  bool v17; // al
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  char *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  __int64 v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __int64 *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  __int64 v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  _DWORD *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  __int64 v43; // [rsp+120h] [rbp+20h]
  _DWORD v44[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  __int64 v47; // [rsp+140h] [rbp+40h]
  _DWORD v48[2]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD *v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  __int64 v51; // [rsp+160h] [rbp+60h]
  _DWORD v52[2]; // [rsp+168h] [rbp+68h] BYREF
  _DWORD *v53; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  __int64 v55; // [rsp+180h] [rbp+80h]
  _DWORD v56[2]; // [rsp+188h] [rbp+88h] BYREF
  __int64 *v57; // [rsp+190h] [rbp+90h]
  __int64 v58; // [rsp+198h] [rbp+98h]
  char *v59; // [rsp+1A0h] [rbp+A0h]
  __int64 v60; // [rsp+1A8h] [rbp+A8h]
  char *v61; // [rsp+1B0h] [rbp+B0h]
  __int64 v62; // [rsp+1B8h] [rbp+B8h]
  __int128 *v63; // [rsp+1C0h] [rbp+C0h]
  __int64 v64; // [rsp+1C8h] [rbp+C8h]
  __int64 v65; // [rsp+1D0h] [rbp+D0h]
  __int64 v66; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 *v67; // [rsp+1E0h] [rbp+E0h]
  __int64 v68; // [rsp+1E8h] [rbp+E8h]
  char *v69; // [rsp+1F0h] [rbp+F0h]
  __int64 v70; // [rsp+1F8h] [rbp+F8h]
  __int64 *v71; // [rsp+200h] [rbp+100h]
  __int64 v72; // [rsp+208h] [rbp+108h]
  __int64 *v73; // [rsp+210h] [rbp+110h]
  __int64 v74; // [rsp+218h] [rbp+118h]
  __int64 v75; // [rsp+220h] [rbp+120h]
  __int64 v76; // [rsp+228h] [rbp+128h]
  char *v77; // [rsp+230h] [rbp+130h]
  __int64 v78; // [rsp+238h] [rbp+138h]
  __int64 *v79; // [rsp+240h] [rbp+140h]
  __int64 v80; // [rsp+248h] [rbp+148h]

  v25 = 0LL;
  if ( a1 && *a1 )
  {
    v25 = **a1;
  }
  NtfsTelemetryPostVolumeInfo(a2);
  if ( (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v11 = *(_DWORD *)(a2 + 4);
    v27 = &v23;
    v29 = a2 + 7824;
    HIDWORD(v19) = *(_DWORD *)(a2 + 8536);
    v31 = (char *)&v19 + 4;
    v33 = a2 + 8512;
    v35 = a2 + 8528;
    v23 = 0x1000000LL;
    v28 = 8LL;
    v30 = 16LL;
    v32 = v10;
    v34 = 16LL;
    v36 = 8LL;
    if ( (v11 & 0xC00) != 0x800 && (v12 = *(_QWORD *)(a2 + 248)) != 0 && (v13 = *(_QWORD *)(v12 + 16)) != 0 )
    {
      v14 = BYTE1(*(_DWORD *)(v13 + 48)) & 1;
    }
    else
    {
      v14 = 0;
    }
    v15 = *(_DWORD *)(a2 + 6660);
    v16 = 0;
    LOBYTE(v18) = v14;
    v37 = &v18;
    v39 = a2 + 7808;
    v41 = v44;
    v43 = *(_QWORD *)(a2 + 6672);
    v44[0] = *(unsigned __int16 *)(a2 + 6664);
    v45 = v48;
    v47 = *(_QWORD *)(a2 + 6688);
    v48[0] = *(unsigned __int16 *)(a2 + 6680);
    v49 = v52;
    v51 = *(_QWORD *)(a2 + 6704);
    v52[0] = *(unsigned __int16 *)(a2 + 6696);
    v53 = v56;
    v55 = *(_QWORD *)(a2 + 6720);
    v56[0] = *(unsigned __int16 *)(a2 + 6712);
    v38 = 1LL;
    v40 = 16LL;
    v57 = &v20;
    if ( (unsigned int)(v15 - 1) <= 0x13 )
    {
      v16 = v15;
    }
    HIDWORD(v20) = *(_DWORD *)(a2 + 6792);
    v59 = (char *)&v20 + 4;
    v17 = (*(_DWORD *)(a2 + 28) & 4) != 0;
    v42 = 2LL;
    BYTE1(v18) = v17;
    v61 = (char *)&v18 + 1;
    v63 = &v25;
    v65 = a2 + 7840;
    v67 = &v21;
    v69 = (char *)&v18 + 4;
    v24 = a5;
    v71 = &v24;
    v44[1] = 0;
    v46 = 2LL;
    v48[1] = 0;
    v50 = 2LL;
    v52[1] = 0;
    v54 = 2LL;
    v56[1] = 0;
    LODWORD(v20) = v16;
    v58 = v10;
    v60 = v10;
    v62 = 1LL;
    v64 = 16LL;
    v66 = 16LL;
    v21 = __PAIR64__(v11, a3);
    v68 = v10;
    WORD2(v18) = a4;
    v70 = 2LL;
    v72 = 8LL;
    LOWORD(v19) = v10;
    v73 = &v19;
    v75 = a7;
    v77 = (char *)&v21 + 4;
    LODWORD(v22) = *(_DWORD *)(a2 + 24);
    v79 = &v22;
    v74 = 2LL;
    v76 = 32LL;
    v78 = v10;
    v80 = v10;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_140073C30,
      0LL,
      0LL,
      0x1Du,
      &v26,
      v18,
      v19,
      v20,
      __PAIR64__(v11, a3),
      v22,
      v23,
      a5,
      v25);
  }
}
