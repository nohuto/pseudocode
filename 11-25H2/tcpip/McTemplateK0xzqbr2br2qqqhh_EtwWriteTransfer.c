/*
 * XREFs of McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer @ 0x1401249C4
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1401224A0 (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  _BYTE v7[16]; // [rsp+30h] [rbp-B1h] BYREF
  va_list v8; // [rsp+40h] [rbp-A1h]
  __int64 v9; // [rsp+48h] [rbp-99h]
  const wchar_t *v10; // [rsp+50h] [rbp-91h]
  int v11; // [rsp+58h] [rbp-89h]
  int v12; // [rsp+5Ch] [rbp-85h]
  va_list v13; // [rsp+60h] [rbp-81h]
  __int64 v14; // [rsp+68h] [rbp-79h]
  __int64 v15; // [rsp+70h] [rbp-71h]
  int v16; // [rsp+78h] [rbp-69h]
  int v17; // [rsp+7Ch] [rbp-65h]
  __int64 v18; // [rsp+80h] [rbp-61h]
  int v19; // [rsp+88h] [rbp-59h]
  int v20; // [rsp+8Ch] [rbp-55h]
  va_list v21; // [rsp+90h] [rbp-51h]
  __int64 v22; // [rsp+98h] [rbp-49h]
  va_list v23; // [rsp+A0h] [rbp-41h]
  __int64 v24; // [rsp+A8h] [rbp-39h]
  va_list v25; // [rsp+B0h] [rbp-31h]
  __int64 v26; // [rsp+B8h] [rbp-29h]
  va_list v27; // [rsp+C0h] [rbp-21h]
  __int64 v28; // [rsp+C8h] [rbp-19h]
  va_list v29; // [rsp+D0h] [rbp-11h]
  __int64 v30; // [rsp+D8h] [rbp-9h]
  __int64 v31; // [rsp+118h] [rbp+37h] BYREF
  va_list va; // [rsp+118h] [rbp+37h]
  const wchar_t *v33; // [rsp+120h] [rbp+3Fh]
  __int64 v34; // [rsp+128h] [rbp+47h] BYREF
  va_list va1; // [rsp+128h] [rbp+47h]
  __int64 v36; // [rsp+130h] [rbp+4Fh]
  __int64 v37; // [rsp+138h] [rbp+57h]
  __int64 v38; // [rsp+140h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+140h] [rbp+5Fh]
  __int64 v40; // [rsp+148h] [rbp+67h] BYREF
  va_list va3; // [rsp+148h] [rbp+67h]
  __int64 v42; // [rsp+150h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+150h] [rbp+6Fh]
  __int64 v44; // [rsp+158h] [rbp+77h] BYREF
  va_list va5; // [rsp+158h] [rbp+77h]
  va_list va6; // [rsp+160h] [rbp+7Fh] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v31 = va_arg(va1, _QWORD);
  v33 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v34 = va_arg(va2, _QWORD);
  v36 = va_arg(va2, _QWORD);
  v37 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v38 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v40 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v42 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v44 = va_arg(va6, _QWORD);
  v3 = v33;
  va_copy(v8, va);
  v9 = 8LL;
  if ( v33 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v33[v4] );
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
  if ( !v33 )
    v3 = L"NULL";
  v15 = v36;
  v18 = v37;
  va_copy(v21, va2);
  va_copy(v23, va3);
  va_copy(v25, va4);
  va_copy(v27, va5);
  v10 = v3;
  va_copy(v29, va6);
  v16 = v34;
  v19 = v34;
  v20 = 0;
  v14 = 4LL;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 2LL;
  v30 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_WAKE_PACKET_INDICATED_V4,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
