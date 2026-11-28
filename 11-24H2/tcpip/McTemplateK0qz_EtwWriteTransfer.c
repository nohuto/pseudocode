/*
 * XREFs of McTemplateK0qz_EtwWriteTransfer @ 0x14017382C
 * Callers:
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025967C (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpProcessOnePolicy @ 0x14025B62C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qz_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        const wchar_t *a5)
{
  const wchar_t *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-48h] BYREF
  int *v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  const wchar_t *v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+5Ch] [rbp-1Ch]
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = a4;
  v5 = a5;
  v10 = &v15;
  v11 = 4LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v13 = v7;
  v14 = 0;
  if ( !a5 )
    v5 = L"NULL";
  v12 = v5;
  return McGenEventWrite_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
