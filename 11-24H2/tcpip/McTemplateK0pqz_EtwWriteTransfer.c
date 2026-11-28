/*
 * XREFs of McTemplateK0pqz_EtwWriteTransfer @ 0x140106E0C
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400A0ED0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 *     TcpCreateSynTcb @ 0x140151320 (TcpCreateSynTcb.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqz_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  va_list v11; // [rsp+50h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  const wchar_t *v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  __int64 v16; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v18; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  const wchar_t *v20; // [rsp+B8h] [rbp+38h]
  va_list va2; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v20 = va_arg(va2, const wchar_t *);
  v10 = 8LL;
  v4 = v20;
  va_copy(v9, va);
  va_copy(v11, va1);
  v12 = 4LL;
  if ( v20 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v20[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v14 = v6;
  v15 = 0;
  if ( !v20 )
    v4 = L"NULL";
  v13 = v4;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_TEMPLATE_CHANGED, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v8);
}
