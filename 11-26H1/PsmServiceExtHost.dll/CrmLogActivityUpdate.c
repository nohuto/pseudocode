/*
 * XREFs of CrmLogActivityUpdate
 * Callers:
 *     CrmActivityUpdate
 *     CrmGlobalsRegistrationRundownHelper
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmLogActivityUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12,
        unsigned int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // r9d
  int v19; // r10d
  __int64 v20; // r11
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+80h] [rbp-80h] BYREF
  UUID *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int64 *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  char *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  char *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  __int64 *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  char *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  char *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  __int64 *v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  char *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  __int64 *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  char *v57; // [rsp+170h] [rbp+70h]
  __int64 v58; // [rsp+178h] [rbp+78h]
  char *v59; // [rsp+180h] [rbp+80h]
  __int64 v60; // [rsp+188h] [rbp+88h]
  __int64 *v61; // [rsp+190h] [rbp+90h]
  __int64 v62; // [rsp+198h] [rbp+98h]
  __int64 *v63; // [rsp+1A0h] [rbp+A0h]
  __int64 v64; // [rsp+1A8h] [rbp+A8h]

  if ( (unsigned int)dword_1800E22E8 > 5 && tlgKeywordOn((__int64)&dword_1800E22E8, 4LL) )
  {
    v31 = &Uuid;
    v33 = &v26;
    LOBYTE(v21) = a7 != 0;
    v35 = (char *)&v21 + 4;
    v37 = &v27;
    BYTE1(v21) = a8 != 0;
    v39 = &v22;
    BYTE2(v21) = a14 != 0;
    v41 = (char *)&v22 + 4;
    v43 = &v23;
    v45 = &v21;
    v47 = (char *)&v21 + 1;
    v49 = (char *)&v23 + 4;
    v51 = &v24;
    v53 = (char *)&v24 + 4;
    v55 = &v25;
    v57 = (char *)&v25 + 4;
    v59 = (char *)&v21 + 2;
    v61 = &v28;
    v63 = &v29;
    v32 = 16LL;
    v34 = 8LL;
    HIDWORD(v21) = v19;
    v36 = v16;
    v38 = 8LL;
    v40 = v16;
    v42 = v16;
    v44 = v16;
    v46 = 1LL;
    v48 = 1LL;
    v50 = v16;
    v52 = v16;
    v54 = v16;
    v56 = v16;
    v58 = v16;
    v60 = 1LL;
    v62 = 8LL;
    v64 = 8LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800E22E8,
      byte_1800CCF82,
      0LL,
      0LL,
      0x13u,
      &v30,
      v21,
      __PAIR64__(a5, v18),
      __PAIR64__(a9, a6),
      __PAIR64__(a11, a10),
      __PAIR64__(a13, a12),
      v20,
      v17,
      a15,
      a16);
  }
}
