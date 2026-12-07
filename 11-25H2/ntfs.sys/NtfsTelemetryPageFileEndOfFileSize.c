/*
 * XREFs of NtfsTelemetryPageFileEndOfFileSize
 * Callers:
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryPageFileEndOfFileSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        int a12)
{
  _UNKNOWN **v12; // rax
  __int64 v15; // r9
  char v16; // r10
  __int64 v17; // r11
  __int64 v18; // r9
  char v19; // r10
  __int64 v20; // r11
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v32[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  __int64 v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  char *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  __int64 v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  __int64 v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  __int64 *v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  __int64 *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]
  __int64 *v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+18h]
  __int64 *v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  char *v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+140h] [rbp+38h]
  char *v53; // [rsp+148h] [rbp+40h]
  __int64 v54; // [rsp+150h] [rbp+48h]
  __int64 *v55; // [rsp+158h] [rbp+50h]
  __int64 v56; // [rsp+160h] [rbp+58h]
  __int64 *v57; // [rsp+168h] [rbp+60h]
  __int64 v58; // [rsp+170h] [rbp+68h]
  __int64 *v59; // [rsp+178h] [rbp+70h]
  __int64 v60; // [rsp+180h] [rbp+78h]
  char *v61; // [rsp+188h] [rbp+80h]
  __int64 v62; // [rsp+190h] [rbp+88h]
  _UNKNOWN *retaddr; // [rsp+1B0h] [rbp+A8h] BYREF

  v12 = &retaddr;
  if ( (a11 & 1) != 0 )
  {
    if ( (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v33 = &v29;
        v29 = 0x1000000LL;
        v35 = v17 + 7824;
        HIDWORD(v22) = *(_DWORD *)(v17 + 8536);
        v34 = 8LL;
        v37 = (char *)&v22 + 4;
        BYTE1(v22) = a3 - a2 <= 10000000;
        v36 = 16LL;
        v39 = v17 + 8512;
        v41 = v17 + 8528;
        v43 = &v30;
        v45 = &v31;
        v47 = &v24;
        v49 = &v25;
        v51 = (char *)&v26;
        v53 = (char *)&v27;
        v55 = &v28;
        v57 = &v22;
        LODWORD(v23) = a12;
        v59 = &v23;
        v61 = (char *)&v22 + 1;
        v38 = 4LL;
        v40 = 16LL;
        v42 = 8LL;
        v44 = 8LL;
        v46 = 8LL;
        v48 = 8LL;
        v50 = 8LL;
        v52 = 8LL;
        v54 = 8LL;
        v56 = 8LL;
        LOBYTE(v22) = (v16 & 4) != 0;
        v58 = 1LL;
        v60 = 4LL;
        v62 = 1LL;
        LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140074105,
                        0LL,
                        0LL,
                        0x11u,
                        v32,
                        v22,
                        v23,
                        a8,
                        a9,
                        a10,
                        v15,
                        a5,
                        0x1000000LL,
                        a6,
                        a7);
      }
    }
  }
  else if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v33 = &v28;
      v28 = 0x1000000LL;
      v35 = v20 + 7824;
      LODWORD(v23) = *(_DWORD *)(v20 + 8536);
      v34 = 8LL;
      v37 = (char *)&v23;
      LOBYTE(v22) = a3 - a2 <= 10000000;
      v36 = 16LL;
      v39 = v20 + 8512;
      v41 = v20 + 8528;
      v43 = &v27;
      v45 = &v26;
      v47 = &v25;
      v49 = &v24;
      v51 = (char *)&v22 + 1;
      HIDWORD(v22) = a12;
      v53 = (char *)&v22 + 4;
      v55 = &v22;
      v38 = 4LL;
      v40 = 16LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      BYTE1(v22) = (v19 & 4) != 0;
      v52 = 1LL;
      v54 = 4LL;
      v56 = 1LL;
      LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1400961B8,
                      byte_140073EE0,
                      0LL,
                      0LL,
                      0xEu,
                      v32,
                      v22,
                      v23,
                      v18,
                      a8,
                      a7,
                      a6,
                      0x1000000LL,
                      v29,
                      v30,
                      v31);
    }
  }
  return (char)v12;
}
