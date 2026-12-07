/*
 * XREFs of PopDiagTraceSmartSuspendValidation
 * Callers:
 *     PopSmartSuspendValidateSinglePrediction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopSystemTimeToLocalTime
 */

unsigned __int8 __fastcall PopDiagTraceSmartSuspendValidation(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // r10
  unsigned __int8 result; // al
  char *v7; // r10
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9; // [rsp+31h] [rbp-CFh] BYREF
  char v10; // [rsp+32h] [rbp-CEh] BYREF
  char v11; // [rsp+33h] [rbp-CDh] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  int *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  int *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  char *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  char *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  int *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  __int64 *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  __int64 *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  char *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  char *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  int *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  __int64 *v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  __int64 *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]
  int *v55; // [rsp+190h] [rbp+90h]
  __int64 v56; // [rsp+198h] [rbp+98h]
  int *v57; // [rsp+1A0h] [rbp+A0h]
  __int64 v58; // [rsp+1A8h] [rbp+A8h]
  __int64 *v59; // [rsp+1B0h] [rbp+B0h]
  __int64 v60; // [rsp+1B8h] [rbp+B8h]
  __int64 *v61; // [rsp+1C0h] [rbp+C0h]
  __int64 v62; // [rsp+1C8h] [rbp+C8h]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  PopSystemTimeToLocalTime((__int64)&v19, a1 + 24);
  PopSystemTimeToLocalTime((__int64)&v20, v1 + 32);
  PopSystemTimeToLocalTime((__int64)&v21, v2 + 40);
  PopSystemTimeToLocalTime((__int64)&v22, v3 + 48);
  PopSystemTimeToLocalTime((__int64)&v23, v4 + 56);
  result = (unsigned __int8)PopSystemTimeToLocalTime((__int64)&v24, v5 + 88);
  if ( (unsigned int)dword_140E07748 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL);
    if ( result )
    {
      v28 = 8LL;
      v27 = &v19;
      v12 = *((_DWORD *)v7 + 18);
      v29 = &v12;
      v13 = *((_DWORD *)v7 + 17);
      v31 = &v13;
      v14 = *((_DWORD *)v7 + 1);
      v33 = &v14;
      v8 = *v7;
      v35 = &v8;
      v9 = v7[1];
      v37 = &v9;
      v15 = *((_DWORD *)v7 + 2);
      v39 = &v15;
      v41 = &v20;
      v43 = &v21;
      v10 = v7[2];
      v45 = &v10;
      v11 = v7[3];
      v47 = &v11;
      v16 = *((_DWORD *)v7 + 3);
      v49 = &v16;
      v51 = &v22;
      v53 = &v23;
      v17 = *((_DWORD *)v7 + 19);
      v55 = &v17;
      v18 = *((_DWORD *)v7 + 20);
      v57 = &v18;
      v59 = &v24;
      v61 = &v25;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 1LL;
      v38 = 1LL;
      v40 = 4LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 1LL;
      v48 = 1LL;
      v50 = 4LL;
      v52 = 8LL;
      v54 = 8LL;
      v56 = 4LL;
      v58 = 4LL;
      v60 = 8LL;
      v25 = 0x2000000LL;
      v62 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E07748,
               (unsigned __int8 *)byte_14004B075,
               0LL,
               0LL,
               0x14u,
               &v26);
    }
  }
  return result;
}
