/*
 * XREFs of NtfsTelemetryFailedEncryption @ 0x1400FEB70
 * Callers:
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFailedEncryption(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, char a6, char a7)
{
  char v8; // r9
  __int64 v9; // r10
  int v10; // r11d
  char v11; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+31h] [rbp-CFh] BYREF
  char v13; // [rsp+32h] [rbp-CEh] BYREF
  char v14; // [rsp+33h] [rbp-CDh] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  __int64 *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  int *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int64 v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  _DWORD *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  _DWORD v39[2]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  __int64 v42; // [rsp+120h] [rbp+20h]
  _DWORD v43[2]; // [rsp+128h] [rbp+28h] BYREF
  int *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  __int64 v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  int *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  int *v50; // [rsp+160h] [rbp+60h]
  __int64 v51; // [rsp+168h] [rbp+68h]
  char *v52; // [rsp+170h] [rbp+70h]
  __int64 v53; // [rsp+178h] [rbp+78h]
  char *v54; // [rsp+180h] [rbp+80h]
  __int64 v55; // [rsp+188h] [rbp+88h]
  char *v56; // [rsp+190h] [rbp+90h]
  __int64 v57; // [rsp+198h] [rbp+98h]
  char *v58; // [rsp+1A0h] [rbp+A0h]
  __int64 v59; // [rsp+1A8h] [rbp+A8h]

  if ( a1 && (unsigned int)dword_1400961B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v11 = v8;
      v19 = 1LL;
      v22 = &v19;
      v23 = 8LL;
      v24 = &v20;
      v20 = 0x1000000LL;
      v26 = v9 + 7824;
      v15 = *(_DWORD *)(v9 + 8536);
      v28 = &v15;
      v30 = v9 + 8512;
      v32 = v9 + 8528;
      v34 = v9 + 7808;
      v36 = v39;
      v38 = *(_QWORD *)(v9 + 6672);
      v39[0] = *(unsigned __int16 *)(v9 + 6664);
      v40 = v43;
      v42 = *(_QWORD *)(v9 + 6688);
      v43[0] = *(unsigned __int16 *)(v9 + 6680);
      v16 = *(_DWORD *)(v9 + 6660);
      v44 = &v16;
      v46 = v9 + 7840;
      v48 = &v17;
      v50 = &v18;
      v52 = &v11;
      v12 = a5;
      v54 = &v12;
      v13 = a6;
      v56 = &v13;
      v14 = a7;
      v58 = &v14;
      v25 = 8LL;
      v27 = 16LL;
      v29 = 4LL;
      v31 = 16LL;
      v33 = 8LL;
      v35 = 16LL;
      v37 = 2LL;
      v39[1] = 0;
      v41 = 2LL;
      v43[1] = 0;
      v45 = 4LL;
      v47 = 16LL;
      v17 = a2;
      v49 = 4LL;
      v18 = v10;
      v51 = 4LL;
      v53 = 1LL;
      v55 = 1LL;
      v57 = 1LL;
      v59 = 1LL;
      tlgWriteAgg(
        (__int64)&dword_1400961B8,
        (unsigned __int8 *)dword_140072413,
        1LL,
        0x15u,
        (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
}
