/*
 * XREFs of McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x14000C184
 * Callers:
 *     Etw_UcxControllerRundown @ 0x14000496C (Etw_UcxControllerRundown.c)
 *     Etw_UcxControllerCreate @ 0x140022B0C (Etw_UcxControllerCreate.c)
 *     Etw_UcxControllerDelete @ 0x140022C84 (Etw_UcxControllerDelete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140006A60 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400244E0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqqqqqsssz_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const char *v3; // r10
  const char *v4; // r9
  __int64 v5; // rcx
  const wchar_t *v7; // r8
  const char *v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+30h] [rbp-D0h] BYREF
  va_list v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  va_list v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  va_list v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  va_list v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  va_list v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  va_list v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  va_list v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  va_list v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  const char *v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  const char *v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DCh] [rbp-24h]
  const char *v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  const wchar_t *v44; // [rsp+F0h] [rbp-10h]
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]
  __int64 v47; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v49; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h] BYREF
  va_list va2; // [rsp+158h] [rbp+58h]
  __int64 v53; // [rsp+160h] [rbp+60h] BYREF
  va_list va3; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h] BYREF
  va_list va4; // [rsp+168h] [rbp+68h]
  __int64 v57; // [rsp+170h] [rbp+70h] BYREF
  va_list va5; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h] BYREF
  va_list va6; // [rsp+178h] [rbp+78h]
  __int64 v61; // [rsp+180h] [rbp+80h] BYREF
  va_list va7; // [rsp+180h] [rbp+80h]
  const char *v63; // [rsp+188h] [rbp+88h]
  const char *v64; // [rsp+190h] [rbp+90h]
  const char *v65; // [rsp+198h] [rbp+98h]
  const wchar_t *v66; // [rsp+1A0h] [rbp+A0h]
  va_list va8; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v47 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v49 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v51 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v53 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v55 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v57 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v59 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v61 = va_arg(va8, _QWORD);
  v63 = va_arg(va8, const char *);
  v64 = va_arg(va8, const char *);
  v65 = va_arg(va8, const char *);
  v66 = va_arg(va8, const wchar_t *);
  v3 = v63;
  v4 = v64;
  va_copy(v19, va);
  v5 = -1LL;
  v20 = 8LL;
  va_copy(v21, va1);
  va_copy(v23, va2);
  va_copy(v25, va3);
  va_copy(v27, va4);
  va_copy(v29, va5);
  va_copy(v31, va6);
  va_copy(v33, va7);
  v7 = v66;
  v9 = v65;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  if ( v63 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v63[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v36 = v11;
  v37 = 0;
  if ( !v63 )
    v3 = "NULL";
  v35 = v3;
  if ( v64 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v64[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5;
  }
  v39 = v13;
  v40 = 0;
  if ( !v64 )
    v4 = "NULL";
  v38 = v4;
  if ( v65 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v65[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v42 = v15;
  v43 = 0;
  if ( !v65 )
    v9 = "NULL";
  v41 = v9;
  if ( v66 )
  {
    do
      ++v5;
    while ( v66[v5] );
    v16 = (unsigned int)(2 * v5 + 2);
  }
  else
  {
    v16 = 10LL;
  }
  v45 = v16;
  v46 = 0;
  if ( !v66 )
    v7 = L"NULL";
  v44 = v7;
  return McGenEventWrite_EtwWriteTransfer(v16, a2, a3, 0xDu, &v18);
}
