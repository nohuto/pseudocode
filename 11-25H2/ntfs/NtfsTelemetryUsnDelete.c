/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x14010190C
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140035230 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDelete(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6, int a7)
{
  __int128 *v10; // rax
  __int128 v11; // xmm0
  __int128 *v12; // rax
  __int128 *v13; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 v15; // xmm0
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v18; // r9
  int v19; // ecx
  char v20; // [rsp+38h] [rbp-D0h] BYREF
  char v21; // [rsp+39h] [rbp-CFh] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v29[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v31[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  __int128 *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  __int64 v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  __int64 v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  _BYTE v44[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  __int64 *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  __int64 *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  __int64 *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  _OWORD *v53; // [rsp+168h] [rbp+60h]
  __int64 v54; // [rsp+170h] [rbp+68h]
  char *v55; // [rsp+178h] [rbp+70h]
  __int64 v56; // [rsp+180h] [rbp+78h]
  char *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]
  int *v59; // [rsp+198h] [rbp+90h]
  __int64 v60; // [rsp+1A0h] [rbp+98h]

  v30 = 0LL;
  memset((char *)v29 + 8, 0, 24);
  if ( a1 && (v10 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v11 = *v10;
    v12 = &v29[1];
    v13 = &v29[1];
    v29[1] = v11;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v15 = *ActivityIdThread;
      v12 = &v29[1];
      v29[1] = v15;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = &v30;
    if ( v12 )
      v13 = v12;
  }
  *((_QWORD *)&v29[0] + 1) = v12;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( result )
    {
      v25 = 0x1000000LL;
      v32 = &v25;
      v33 = 8LL;
      v36 = a2 + 7824;
      v22 = *(_DWORD *)(a2 + 8536);
      v38 = &v22;
      v40 = a2 + 8512;
      v42 = a2 + 8528;
      v34 = v13;
      v35 = 16LL;
      v37 = 16LL;
      v39 = 4LL;
      v41 = 16LL;
      v43 = 8LL;
      tlgCreate1Sz_char((__int64)v44, v18);
      v19 = *((_DWORD *)a3 + 2);
      v45 = &v23;
      v26 = *a3;
      v23 = v19;
      v47 = &v26;
      v27 = a4[1];
      v49 = &v27;
      v28 = *a4;
      v51 = &v28;
      *(_QWORD *)&v29[0] = a4[2];
      v53 = v29;
      v20 = a5;
      v55 = &v20;
      v21 = a6;
      v57 = &v21;
      v24 = a7;
      v59 = &v24;
      v46 = 4LL;
      v48 = 8LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 8LL;
      v56 = 1LL;
      v58 = 1LL;
      v60 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1400961B8,
               byte_140072D5F,
               0LL,
               0LL,
               0x11u,
               (PEVENT_DATA_DESCRIPTOR)v31);
    }
  }
  return result;
}
