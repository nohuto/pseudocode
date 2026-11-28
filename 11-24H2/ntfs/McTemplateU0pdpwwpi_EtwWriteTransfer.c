/*
 * XREFs of McTemplateU0pdpwwpi_EtwWriteTransfer @ 0x140055A84
 * Callers:
 *     NtfsQueryUsnJournal @ 0x14023D980 (NtfsQueryUsnJournal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pdpwwpi_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        char a10,
        char a11)
{
  _BYTE v12[16]; // [rsp+30h] [rbp-91h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-81h]
  __int64 v14; // [rsp+48h] [rbp-79h]
  int *v15; // [rsp+50h] [rbp-71h]
  __int64 v16; // [rsp+58h] [rbp-69h]
  char *v17; // [rsp+60h] [rbp-61h]
  __int64 v18; // [rsp+68h] [rbp-59h]
  _DWORD *v19; // [rsp+70h] [rbp-51h]
  __int64 v20; // [rsp+78h] [rbp-49h]
  __int64 v21; // [rsp+80h] [rbp-41h]
  _DWORD v22[2]; // [rsp+88h] [rbp-39h] BYREF
  _DWORD *v23; // [rsp+90h] [rbp-31h]
  __int64 v24; // [rsp+98h] [rbp-29h]
  __int64 v25; // [rsp+A0h] [rbp-21h]
  _DWORD v26[2]; // [rsp+A8h] [rbp-19h] BYREF
  char *v27; // [rsp+B0h] [rbp-11h]
  __int64 v28; // [rsp+B8h] [rbp-9h]
  char *v29; // [rsp+C0h] [rbp-1h]
  __int64 v30; // [rsp+C8h] [rbp+7h]
  __int64 v31; // [rsp+100h] [rbp+3Fh] BYREF
  int v32; // [rsp+108h] [rbp+47h] BYREF

  v32 = a4;
  v31 = a3;
  v14 = 8LL;
  v22[1] = 0;
  v13 = &v31;
  v26[1] = 0;
  v15 = &v32;
  v16 = 4LL;
  v17 = &a5;
  v18 = 8LL;
  v19 = v22;
  v21 = a7;
  v20 = 2LL;
  v22[0] = (unsigned __int16)(2 * a6);
  v23 = v26;
  v25 = a9;
  v24 = 2LL;
  v26[0] = (unsigned __int16)(2 * a8);
  v27 = &a10;
  v29 = &a11;
  v28 = 8LL;
  v30 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &usnsup_c5225, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v12);
}
