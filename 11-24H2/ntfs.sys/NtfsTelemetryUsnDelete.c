/*
 * XREFs of NtfsTelemetryUsnDelete
 * Callers:
 *     NtfsDeleteUsnJournal
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryUsnDelete(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        char a5,
        char a6,
        unsigned int a7)
{
  __int128 *v10; // rax
  __int128 v11; // xmm0
  __int128 *v12; // rax
  __int128 *v13; // rbx
  LPCGUID ActivityIdThread; // rax
  GUID v15; // xmm0
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const char *v18; // r9
  unsigned int v19; // ecx
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v26[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int128 *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  char *v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  __int64 v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  __int64 v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  _BYTE v41[16]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  __int64 *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  __int64 *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  __int64 *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  _OWORD *v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  __int64 *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  char *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  char *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]

  v27 = 0LL;
  memset((char *)v26 + 8, 0, 24);
  if ( a1 && (v10 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v11 = *v10;
    v12 = &v26[1];
    v13 = &v26[1];
    v26[1] = v11;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v15 = *ActivityIdThread;
      v12 = &v26[1];
      v26[1] = v15;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = &v27;
    if ( v12 )
    {
      v13 = v12;
    }
  }
  *((_QWORD *)&v26[0] + 1) = v12;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName((__int64)CurrentProcess);
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( result )
    {
      v22 = 0x1000000LL;
      v29 = &v22;
      v30 = 8LL;
      v33 = a2 + 7824;
      HIDWORD(v20) = *(_DWORD *)(a2 + 8536);
      v35 = (char *)&v20 + 4;
      v37 = a2 + 8512;
      v39 = a2 + 8528;
      v31 = v13;
      v32 = 16LL;
      v34 = 16LL;
      v36 = 4LL;
      v38 = 16LL;
      v40 = 8LL;
      tlgCreate1Sz_char((__int64)v41, v18);
      v19 = *((_DWORD *)a3 + 2);
      v42 = &v21;
      v23 = *a3;
      v21 = __PAIR64__(a7, v19);
      v44 = &v23;
      v24 = a4[1];
      v46 = &v24;
      v25 = *a4;
      v48 = &v25;
      *(_QWORD *)&v26[0] = a4[2];
      v50 = v26;
      LOBYTE(v20) = a5;
      v52 = &v20;
      BYTE1(v20) = a6;
      v54 = (char *)&v20 + 1;
      v56 = (char *)&v21 + 4;
      v43 = 4LL;
      v45 = 8LL;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 1LL;
      v55 = 1LL;
      v57 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1400961B8,
               byte_140072D5F,
               0LL,
               0LL,
               0x11u,
               &v28,
               v20,
               __PAIR64__(a7, v19));
    }
  }
  return result;
}
