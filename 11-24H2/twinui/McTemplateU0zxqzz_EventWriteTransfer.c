/*
 * XREFs of McTemplateU0zxqzz_EventWriteTransfer @ 0x1801A06B4
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019E900 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

ULONG McTemplateU0zxqzz_EventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, ...)
{
  const wchar_t *v3; // r9
  __int64 v4; // rax
  const wchar_t *v6; // rdx
  int v7; // r10d
  __int64 v8; // rcx
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // ecx
  bool v12; // zf
  _BYTE v14[16]; // [rsp+38h] [rbp-31h] BYREF
  const wchar_t *v15; // [rsp+48h] [rbp-21h]
  int v16; // [rsp+50h] [rbp-19h]
  int v17; // [rsp+54h] [rbp-15h]
  va_list v18; // [rsp+58h] [rbp-11h]
  __int64 v19; // [rsp+60h] [rbp-9h]
  va_list v20; // [rsp+68h] [rbp-1h]
  __int64 v21; // [rsp+70h] [rbp+7h]
  const wchar_t *v22; // [rsp+78h] [rbp+Fh]
  int v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+84h] [rbp+1Bh]
  const wchar_t *v25; // [rsp+88h] [rbp+1Fh]
  int v26; // [rsp+90h] [rbp+27h]
  int v27; // [rsp+94h] [rbp+2Bh]
  __int64 v28; // [rsp+D0h] [rbp+67h] BYREF
  va_list va; // [rsp+D0h] [rbp+67h]
  __int64 v30; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+D8h] [rbp+6Fh]
  const wchar_t *v32; // [rsp+E0h] [rbp+77h]
  const wchar_t *v33; // [rsp+E8h] [rbp+7Fh]
  va_list va2; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v30 = va_arg(va2, _QWORD);
  v32 = va_arg(va2, const wchar_t *);
  v33 = va_arg(va2, const wchar_t *);
  v3 = v33;
  v4 = -1LL;
  v6 = v32;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v16 = v9;
  v17 = 0;
  va_copy(v18, va);
  v19 = 8LL;
  if ( !a3 )
    a3 = L"NULL";
  va_copy(v20, va1);
  v15 = a3;
  v21 = 4LL;
  if ( v32 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v32[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v23 = v11;
  v24 = 0;
  if ( !v32 )
    v6 = L"NULL";
  v22 = v6;
  v12 = v33 == 0LL;
  if ( v33 )
  {
    do
      ++v4;
    while ( v33[v4] );
    v7 = 2 * v4 + 2;
    v12 = v33 == 0LL;
  }
  if ( v12 )
    v3 = L"NULL";
  v26 = v7;
  v25 = v3;
  v27 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           (__int64)a3,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
