/*
 * XREFs of McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x140049FD0
 * Callers:
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029ABE4 (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        char a10,
        char a11,
        __int16 a12,
        __int64 a13,
        char a14,
        char a15)
{
  _BYTE v16[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  int *v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  char *v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  _DWORD *v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  _DWORD v26[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  _DWORD v30[2]; // [rsp+A8h] [rbp-58h] BYREF
  char *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  char *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  _DWORD *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E0h] [rbp-20h]
  _DWORD v38[2]; // [rsp+E8h] [rbp-18h] BYREF
  char *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  char *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  __int64 v43; // [rsp+140h] [rbp+40h] BYREF
  int v44; // [rsp+148h] [rbp+48h] BYREF

  v44 = a4;
  v43 = a3;
  v18 = 8LL;
  v20 = 4LL;
  v17 = &v43;
  v22 = 8LL;
  v19 = &v44;
  v24 = 2LL;
  v21 = &a5;
  v26[1] = 0;
  v23 = v26;
  v25 = a7;
  v28 = 2LL;
  v26[0] = (unsigned __int16)(2 * a6);
  v27 = v30;
  v29 = a9;
  v30[1] = 0;
  v30[0] = (unsigned __int16)(2 * a8);
  v31 = &a10;
  v33 = &a11;
  v35 = v38;
  v37 = a13;
  v32 = 8LL;
  v38[0] = (unsigned __int16)(2 * a12);
  v39 = &a14;
  v41 = &a15;
  v34 = 8LL;
  v36 = 2LL;
  v38[1] = 0;
  v40 = 4LL;
  v42 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)v16);
}
