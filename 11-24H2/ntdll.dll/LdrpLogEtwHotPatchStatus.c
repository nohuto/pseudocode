/*
 * XREFs of LdrpLogEtwHotPatchStatus
 * Callers:
 *     LdrHotPatchNotify
 *     LdrpApplyPatchImage
 *     LdrpFastpthReloadedDll
 *     LdrpInitializeProcess
 *     LdrpLoadPatchImage
 *     LdrpMapAndSnapDependency
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlLogMessageInEventLogger
 *     RtlRunOnceExecuteOnce
 *     RtlStringCbPrintfW
 */

char __fastcall LdrpLogEtwHotPatchStatus(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3, signed int a4, int a5)
{
  char result; // al
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  unsigned __int16 *v12; // rbx
  int v13; // r14d
  int v14; // r15d
  unsigned __int16 *v15; // rcx
  int v16; // eax
  unsigned __int16 *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+28h] [rbp-D8h]
  signed int v20; // [rsp+40h] [rbp-C0h]
  _QWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+64h] [rbp-9Ch] BYREF
  signed int v25; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *v28; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  _DWORD *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  _DWORD v39[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+110h] [rbp+10h]
  _DWORD v43[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  __int64 v46; // [rsp+130h] [rbp+30h]
  _DWORD v47[2]; // [rsp+138h] [rbp+38h] BYREF
  signed int *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  unsigned __int16 **v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  _QWORD *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  wchar_t v54[256]; // [rsp+170h] [rbp+70h] BYREF

  v26 = a3;
  v22[1] = L"Not found";
  v22[0] = 1310738LL;
  v28 = v54;
  result = RtlRunOnceExecuteOnce(&LibLoaderTelemetryInitRunOnce, LibLoaderTelemetryInitOnce, 0LL, 0LL);
  if ( a2 )
  {
    v11 = *(_QWORD *)(a2 + 48);
    v13 = *(_DWORD *)(a2 + 288);
    v14 = *(_DWORD *)(a2 + 128);
    v12 = (unsigned __int16 *)(a2 + 88);
  }
  else
  {
    v11 = 0LL;
    v12 = (unsigned __int16 *)v22;
    v13 = 0;
    v14 = 0;
  }
  if ( (unsigned int)dword_1801D1948 > 5 )
  {
    if ( (qword_1801D1958 & 0x400000000001LL) == 0
      || (result = 1, (qword_1801D1960 & 0x400000000001LL) != qword_1801D1960) )
    {
      result = 0;
    }
    if ( result )
    {
      v27 = v11;
      v31 = 8LL;
      v30 = &v27;
      v15 = (unsigned __int16 *)v22;
      if ( v12 )
      {
        v15 = v12;
      }
      v23 = v13;
      v33 = 4LL;
      v32 = &v23;
      v24 = v14;
      v34 = &v24;
      v36 = v39;
      v38 = *((_QWORD *)a1 + 1);
      v39[0] = *a1;
      v40 = v43;
      v42 = *((_QWORD *)v15 + 1);
      v16 = *v15;
      v17 = (unsigned __int16 *)v22;
      v43[0] = v16;
      v35 = 4LL;
      v37 = 2LL;
      if ( v26 )
      {
        v17 = v26;
      }
      v39[1] = 0;
      v41 = 2LL;
      v44 = v47;
      v43[1] = 0;
      v46 = *((_QWORD *)v17 + 1);
      v47[0] = *v17;
      v48 = &v25;
      v50 = &v26;
      v22[0] = 2164260864LL;
      v52 = v22;
      v45 = 2LL;
      v47[1] = 0;
      v25 = a4;
      v49 = 4LL;
      LODWORD(v26) = a5;
      v51 = 4LL;
      v53 = 8LL;
      result = tlgWriteTransfer_EtwEventWriteTransfer(
                 (__int64)&dword_1801D1948,
                 (unsigned __int8 *)dword_1801A7BB2,
                 v9,
                 v10,
                 0xEu,
                 &v29);
    }
  }
  if ( a4 < 0 )
  {
    v20 = a4;
    LODWORD(v19) = v14;
    LODWORD(v18) = v13;
    RtlStringCbPrintfW(
      v54,
      0x200uLL,
      L"Hotpatching failed. BaseAddress: 0x%x, BaseCheckSum: 0x%x,                                     BaseTimeDateStamp 0"
       "x%x, ProcessName: %wZ, PID: 0x%x,                                     NtStatus: 0x%x, LoggingLocation: 0x%x",
      v11,
      v18,
      v19,
      a1,
      NtCurrentTeb()->ClientId.UniqueProcess,
      v20,
      a5);
    return RtlLogMessageInEventLogger(1, (__int64)&v28, a4, (__int64)L"Hotpatch-Loader", 1u);
  }
  return result;
}
