/*
 * XREFs of McTemplateK0s_EtwWriteTransfer @ 0x140179088
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0s_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax
  int v5; // eax
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  const char *v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5;
  }
  v9 = v5;
  if ( !a4 )
    a4 = "NULL";
  v10 = 0;
  v8 = a4;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &TCPIP_DS_RESOLVE_API,
           &MICROSOFT_TCPIP_PROVIDER,
           2u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
