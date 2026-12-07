/*
 * XREFs of TcpTcbIncreaseDupAckCount
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall TcpTcbIncreaseDupAckCount(__int64 a1)
{
  NTSTATUS result; // eax
  unsigned int v2; // edx
  int v3; // eax
  int v4; // [rsp+20h] [rbp-48h]
  int v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+38h] [rbp-30h]
  GUID v8; // [rsp+40h] [rbp-28h] BYREF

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
      if ( (unk_1402339C3 & 1) != 0 )
      {
        v7 = *(_DWORD *)(a1 + 136);
        v6 = (unsigned __int8)(v2 >> 10);
        v5 = *(_DWORD *)(a1 + 200);
        v3 = *(_DWORD *)(a1 + 196);
        *(_QWORD *)&v8.Data1 = a1;
        *(_QWORD *)v8.Data4 = 0LL;
        v4 = v3;
        return McTemplateK0pqqqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_DATA_TRANSFER_DUP_ACK,
                 &v8,
                 a1,
                 v4,
                 v5,
                 v6,
                 v7);
      }
    }
  }
  return result;
}
