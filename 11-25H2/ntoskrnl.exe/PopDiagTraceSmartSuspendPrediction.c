/*
 * XREFs of PopDiagTraceSmartSuspendPrediction
 * Callers:
 *     PopSmartSuspendMakePredictions
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopSystemTimeToLocalTime
 */

unsigned __int8 __fastcall PopDiagTraceSmartSuspendPrediction(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // r11
  __int64 v7; // r11
  __int64 v8; // r11
  unsigned __int8 result; // al
  char *v10; // r10
  char *v11; // r11
  char v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+31h] [rbp-CFh] BYREF
  char v14; // [rsp+32h] [rbp-CEh] BYREF
  char v15; // [rsp+33h] [rbp-CDh] BYREF
  char v16; // [rsp+34h] [rbp-CCh] BYREF
  char v17; // [rsp+35h] [rbp-CBh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v33; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  char *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  char *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  __int64 *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  __int64 *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  char *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  char *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]
  int *v56; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h]
  __int64 *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  __int64 *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  char *v62; // [rsp+1A0h] [rbp+A0h]
  __int64 v63; // [rsp+1A8h] [rbp+A8h]
  __int64 *v64; // [rsp+1B0h] [rbp+B0h]
  __int64 v65; // [rsp+1B8h] [rbp+B8h]
  __int64 *v66; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h]
  char *v68; // [rsp+1D0h] [rbp+D0h]
  __int64 v69; // [rsp+1D8h] [rbp+D8h]
  __int64 *v70; // [rsp+1E0h] [rbp+E0h]
  __int64 v71; // [rsp+1E8h] [rbp+E8h]
  __int64 *v72; // [rsp+1F0h] [rbp+F0h]
  __int64 v73; // [rsp+1F8h] [rbp+F8h]
  __int64 *v74; // [rsp+200h] [rbp+100h]
  __int64 v75; // [rsp+208h] [rbp+108h]

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  PopSystemTimeToLocalTime((__int64)&v23, a1 + 24);
  PopSystemTimeToLocalTime((__int64)&v24, v1 + 32);
  PopSystemTimeToLocalTime((__int64)&v25, v2 + 40);
  PopSystemTimeToLocalTime((__int64)&v26, v3 + 48);
  PopSystemTimeToLocalTime((__int64)&v27, v4 + 56);
  PopSystemTimeToLocalTime((__int64)&v28, v5 + 32);
  PopSystemTimeToLocalTime((__int64)&v29, v6 + 40);
  PopSystemTimeToLocalTime((__int64)&v30, v7 + 48);
  result = (unsigned __int8)PopSystemTimeToLocalTime((__int64)&v31, v8 + 56);
  if ( (unsigned int)dword_140E07710 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL);
    if ( result )
    {
      v35 = 8LL;
      v34 = &v23;
      v18 = *((_DWORD *)v10 + 18);
      v36 = &v18;
      v19 = *((_DWORD *)v10 + 17);
      v38 = &v19;
      v20 = *((_DWORD *)v10 + 1);
      v40 = &v20;
      v12 = *v10;
      v42 = &v12;
      v13 = v10[1];
      v44 = &v13;
      v21 = *((_DWORD *)v10 + 2);
      v46 = &v21;
      v48 = &v24;
      v50 = &v25;
      v14 = v10[2];
      v52 = &v14;
      v15 = v10[3];
      v54 = &v15;
      v22 = *((_DWORD *)v10 + 3);
      v56 = &v22;
      v58 = &v26;
      v60 = &v27;
      v16 = *v11;
      v62 = &v16;
      v64 = &v28;
      v66 = &v29;
      v17 = v11[2];
      v68 = &v17;
      v70 = &v30;
      v72 = &v31;
      v37 = 4LL;
      v39 = 4LL;
      v41 = 4LL;
      v43 = 1LL;
      v45 = 1LL;
      v47 = 4LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 1LL;
      v55 = 1LL;
      v57 = 4LL;
      v59 = 8LL;
      v61 = 8LL;
      v63 = 1LL;
      v65 = 8LL;
      v67 = 8LL;
      v69 = 1LL;
      v71 = 8LL;
      v73 = 8LL;
      v74 = &v32;
      v32 = 0x2000000LL;
      v75 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E07710,
               (unsigned __int8 *)word_14004C0FA,
               0LL,
               0LL,
               0x17u,
               &v33);
    }
  }
  return result;
}
