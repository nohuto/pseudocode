/*
 * XREFs of TcpTcbIncreaseDupAckCount @ 0x1400F7C10
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400AFC94 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall TcpTcbIncreaseDupAckCount(__int64 a1)
{
  NTSTATUS result; // eax
  unsigned int v2; // edx
  int v3; // eax
  int v4; // [rsp+28h] [rbp-40h]
  int v5; // [rsp+30h] [rbp-38h]
  int v6; // [rsp+38h] [rbp-30h]
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  result = *(_DWORD *)(a1 + 124);
  v2 = result ^ (result ^ (result + 1024)) & 0x3FC00;
  *(_DWORD *)(a1 + 124) = v2;
  if ( (v2 & 0x3FC00) == 0 )
  {
    v2 = v2 & 0xFFFC03FF | 0x1000;
    *(_DWORD *)(a1 + 124) = v2;
  }
  ++*(_DWORD *)(a1 + 1128);
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 804), (result & 0x80u) != 0) )
    {
      if ( (byte_1402339C3 & 1) != 0 )
      {
        v6 = *(_DWORD *)(a1 + 136);
        v5 = (unsigned __int8)(v2 >> 10);
        v4 = *(_DWORD *)(a1 + 200);
        v3 = *(_DWORD *)(a1 + 196);
        *(_QWORD *)&v7.Data1 = a1;
        *(_QWORD *)v7.Data4 = 0LL;
        return McTemplateK0pqqqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_DATA_TRANSFER_DUP_ACK,
                 &v7,
                 a1,
                 v3,
                 v4,
                 v5,
                 v6);
      }
    }
  }
  return result;
}
