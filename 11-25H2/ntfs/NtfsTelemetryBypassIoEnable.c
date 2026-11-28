/*
 * XREFs of NtfsTelemetryBypassIoEnable @ 0x1400FDBD4
 * Callers:
 *     NtfsManageBypassIo @ 0x1402692EC (NtfsManageBypassIo.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgCreate1Sz_char @ 0x140035230 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

char __fastcall NtfsTelemetryBypassIoEnable(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  const CHAR *v3; // rsi
  __int64 v4; // rbx
  _BYTE *v6; // rbx
  __int64 ProcessImageFileName; // rax
  int v8; // ecx
  int v9; // eax
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  PEPROCESS Process; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[128]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v22; // [rsp+108h] [rbp+0h]
  __int64 v23; // [rsp+110h] [rbp+8h]
  _BYTE v24[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v25; // [rsp+128h] [rbp+20h]
  __int64 v26; // [rsp+130h] [rbp+28h]
  int *v27; // [rsp+138h] [rbp+30h]
  __int64 v28; // [rsp+140h] [rbp+38h]
  _DWORD *v29; // [rsp+148h] [rbp+40h]
  __int64 v30; // [rsp+150h] [rbp+48h]
  __int64 v31; // [rsp+158h] [rbp+50h]
  _DWORD v32[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v33; // [rsp+168h] [rbp+60h]
  __int64 v34; // [rsp+170h] [rbp+68h]
  __int64 v35; // [rsp+178h] [rbp+70h]
  _DWORD v36[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 *v37; // [rsp+188h] [rbp+80h]
  __int64 v38; // [rsp+190h] [rbp+88h]
  _DWORD *v39; // [rsp+198h] [rbp+90h]
  __int64 v40; // [rsp+1A0h] [rbp+98h]
  __int64 v41; // [rsp+1A8h] [rbp+A0h]
  _DWORD v42[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v43; // [rsp+1B8h] [rbp+B0h]
  __int64 v44; // [rsp+1C0h] [rbp+B8h]
  __int64 v45; // [rsp+1C8h] [rbp+C0h]
  _DWORD v46[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v47; // [rsp+1D8h] [rbp+D0h]
  __int64 v48; // [rsp+1E0h] [rbp+D8h]
  __int64 v49; // [rsp+1E8h] [rbp+E0h]
  _DWORD v50[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 *v51; // [rsp+1F8h] [rbp+F0h]
  __int64 v52; // [rsp+200h] [rbp+F8h]

  v2 = *(_QWORD *)(a2 + 24);
  v3 = byte_140066888;
  v4 = *(_QWORD *)(a1 + 96);
  Process = 0LL;
  memset(v20, 0, sizeof(v20));
  if ( v4 )
    v6 = *(_BYTE **)(v4 + 11784);
  else
    v6 = v20;
  LODWORD(ProcessImageFileName) = PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process);
  if ( (int)ProcessImageFileName >= 0 )
  {
    ProcessImageFileName = PsGetProcessImageFileName(Process);
    v3 = (const CHAR *)ProcessImageFileName;
  }
  if ( (unsigned int)dword_1400961B8 > 4 )
  {
    LOBYTE(ProcessImageFileName) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( (_BYTE)ProcessImageFileName )
    {
      v18 = 1LL;
      v22 = &v18;
      v23 = 8LL;
      tlgCreate1Sz_char((__int64)v24, v3);
      v8 = *(_DWORD *)(v2 + 4);
      v25 = &v14;
      v15 = *(_DWORD *)(v2 + 24);
      v27 = &v15;
      v29 = v32;
      v31 = v2 + 30;
      v9 = 2 * *(unsigned __int16 *)(v2 + 28);
      v14 = v8;
      v32[0] = v9;
      v26 = v10;
      v33 = v36;
      v35 = v2 + 96;
      v11 = *(unsigned __int16 *)(v2 + 94);
      v28 = v10;
      v36[0] = 2 * v11;
      LODWORD(v16) = *((_DWORD *)v6 + 1);
      v37 = &v16;
      v39 = v42;
      v41 = *((_QWORD *)v6 + 9);
      v42[0] = *((unsigned __int16 *)v6 + 32);
      v43 = v46;
      v45 = *((_QWORD *)v6 + 11);
      v46[0] = *((unsigned __int16 *)v6 + 40);
      v47 = v50;
      v49 = *((_QWORD *)v6 + 13);
      v50[0] = *((unsigned __int16 *)v6 + 48);
      v51 = &v19;
      v38 = v10;
      v30 = 2LL;
      v32[1] = 0;
      v34 = 2LL;
      v36[1] = 0;
      v40 = 2LL;
      v42[1] = 0;
      v44 = 2LL;
      v46[1] = 0;
      v48 = 2LL;
      v50[1] = 0;
      v19 = 0x1000000LL;
      v52 = 8LL;
      LOBYTE(ProcessImageFileName) = tlgWriteAgg(
                                       (__int64)&dword_1400961B8,
                                       (unsigned __int8 *)dword_140071823,
                                       v12,
                                       0x12u,
                                       (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  if ( Process )
    LOBYTE(ProcessImageFileName) = ObfDereferenceObject(Process);
  return ProcessImageFileName;
}
