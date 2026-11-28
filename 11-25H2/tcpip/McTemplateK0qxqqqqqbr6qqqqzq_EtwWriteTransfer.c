/*
 * XREFs of McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer @ 0x140100410
 * Callers:
 *     FlpInterfaceRundown @ 0x140100138 (FlpInterfaceRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        const wchar_t *a16,
        char a17)
{
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  _BYTE v21[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  char *v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  char *v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  char *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  char *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  char *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  int *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  char *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  char *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  char *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  char *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  const wchar_t *v47; // [rsp+100h] [rbp+0h]
  int v48; // [rsp+108h] [rbp+8h]
  int v49; // [rsp+10Ch] [rbp+Ch]
  char *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  int v52; // [rsp+158h] [rbp+58h] BYREF

  v52 = a4;
  v17 = a16;
  v22 = &v52;
  v23 = 4LL;
  v24 = &a5;
  v26 = &a6;
  v28 = &a7;
  v30 = &a8;
  v32 = &a9;
  v34 = &a10;
  v36 = a11;
  v37 = a10;
  v39 = &a12;
  v41 = &a13;
  v43 = &a14;
  v45 = &a15;
  v25 = 8LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v38 = 0;
  v40 = 4LL;
  v42 = 4LL;
  v44 = 4LL;
  v46 = 4LL;
  if ( a16 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a16[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v19 = 10;
  }
  v48 = v19;
  v49 = 0;
  if ( !a16 )
    v17 = L"NULL";
  v51 = 4LL;
  v47 = v17;
  v50 = &a17;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_FRAMING_INTERFACE_RUNDOWN_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           0xFu,
           (PEVENT_DATA_DESCRIPTOR)v21);
}
