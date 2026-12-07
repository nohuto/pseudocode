/*
 * XREFs of McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer
 * Callers:
 *     FlpPostProcessWakePacketIndication
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-C9h] BYREF
  va_list v8; // [rsp+40h] [rbp-B9h]
  __int64 v9; // [rsp+48h] [rbp-B1h]
  const wchar_t *v10; // [rsp+50h] [rbp-A9h]
  int v11; // [rsp+58h] [rbp-A1h]
  int v12; // [rsp+5Ch] [rbp-9Dh]
  va_list v13; // [rsp+60h] [rbp-99h]
  __int64 v14; // [rsp+68h] [rbp-91h]
  __int64 v15; // [rsp+70h] [rbp-89h]
  int v16; // [rsp+78h] [rbp-81h]
  int v17; // [rsp+7Ch] [rbp-7Dh]
  __int64 v18; // [rsp+80h] [rbp-79h]
  int v19; // [rsp+88h] [rbp-71h]
  int v20; // [rsp+8Ch] [rbp-6Dh]
  va_list v21; // [rsp+90h] [rbp-69h]
  __int64 v22; // [rsp+98h] [rbp-61h]
  __int64 v23; // [rsp+A0h] [rbp-59h]
  int v24; // [rsp+A8h] [rbp-51h]
  int v25; // [rsp+ACh] [rbp-4Dh]
  __int64 v26; // [rsp+B0h] [rbp-49h]
  int v27; // [rsp+B8h] [rbp-41h]
  int v28; // [rsp+BCh] [rbp-3Dh]
  va_list v29; // [rsp+C0h] [rbp-39h]
  __int64 v30; // [rsp+C8h] [rbp-31h]
  va_list v31; // [rsp+D0h] [rbp-29h]
  __int64 v32; // [rsp+D8h] [rbp-21h]
  va_list v33; // [rsp+E0h] [rbp-19h]
  __int64 v34; // [rsp+E8h] [rbp-11h]
  __int64 v35; // [rsp+128h] [rbp+2Fh] BYREF
  va_list va; // [rsp+128h] [rbp+2Fh]
  const wchar_t *v37; // [rsp+130h] [rbp+37h]
  __int64 v38; // [rsp+138h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+138h] [rbp+3Fh]
  __int64 v40; // [rsp+140h] [rbp+47h]
  __int64 v41; // [rsp+148h] [rbp+4Fh]
  __int64 v42; // [rsp+150h] [rbp+57h] BYREF
  va_list va2; // [rsp+150h] [rbp+57h]
  __int64 v44; // [rsp+158h] [rbp+5Fh]
  __int64 v45; // [rsp+160h] [rbp+67h]
  __int64 v46; // [rsp+168h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+168h] [rbp+6Fh]
  __int64 v48; // [rsp+170h] [rbp+77h] BYREF
  va_list va4; // [rsp+170h] [rbp+77h]
  va_list va5; // [rsp+178h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v35 = va_arg(va1, _QWORD);
  v37 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v38 = va_arg(va2, _QWORD);
  v40 = va_arg(va2, _QWORD);
  v41 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v42 = va_arg(va3, _QWORD);
  v44 = va_arg(va3, _QWORD);
  v45 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v46 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v48 = va_arg(va5, _QWORD);
  v3 = v37;
  va_copy(v8, va);
  v9 = 8LL;
  if ( v37 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v37[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v11 = v5;
  v12 = 0;
  v17 = 0;
  va_copy(v13, va1);
  if ( !v37 )
  {
    v3 = L"NULL";
  }
  v15 = v40;
  v18 = v41;
  va_copy(v21, va2);
  v23 = v44;
  v26 = v45;
  va_copy(v29, va3);
  v10 = v3;
  va_copy(v31, va4);
  v16 = v38;
  v19 = v38;
  va_copy(v33, va5);
  v20 = 0;
  v24 = v42;
  v25 = 0;
  v27 = v42;
  v28 = 0;
  v14 = 4LL;
  v22 = 4LL;
  v30 = 4LL;
  v32 = 2LL;
  v34 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_WAKE_PACKET_INDICATED_V6,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           &v7);
}
